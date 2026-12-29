/****************************************************************************
** Meta object code from reading C++ file 'fusexfldlg.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.12.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../flow5-app/interfaces/editors/fuseedit/xflfuseedit/fusexfldlg.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'fusexfldlg.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.12.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN10FuseXflDlgE_t {};
} // unnamed namespace

template <> constexpr inline auto FuseXflDlg::qt_create_metaobjectdata<qt_meta_tag_ZN10FuseXflDlgE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "FuseXflDlg",
        "accept",
        "",
        "onScaleFuse",
        "bFrameOnly",
        "onTranslateFuse",
        "onUndo",
        "onRedo",
        "onResetScales",
        "onExportFuseToXML",
        "onResetFuse",
        "onControlPoints",
        "onEdgeWeight",
        "onFitPrecision",
        "onFrameCellChanged",
        "onFrameClickedIn2dView",
        "onFrameItemClicked",
        "QModelIndex",
        "index",
        "onInsertFrameAfter",
        "onInsertFrameBefore",
        "onInsertPointAfter",
        "onInsertPointBefore",
        "onNURBSPanels",
        "onPointCellChanged",
        "onPointClickedIn2dView",
        "onPointItemClicked",
        "onRemoveSelectedFrame",
        "onRemoveSelectedPoint",
        "onResizeTables",
        "onSelChangeHoopDegree",
        "sel",
        "onSelChangeXDegree",
        "onSelectFrame",
        "iFrame",
        "onUpdateFuseDlg",
        "onRemoveFrame",
        "onInsertFrame",
        "Vector3d",
        "pos",
        "onRemovePoint",
        "iPt",
        "onInsertPoint"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'accept'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onScaleFuse'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onScaleFuse'
        QtMocHelpers::SlotData<void(bool)>(3, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Bool, 4 },
        }}),
        // Slot 'onTranslateFuse'
        QtMocHelpers::SlotData<void()>(5, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onUndo'
        QtMocHelpers::SlotData<void()>(6, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onRedo'
        QtMocHelpers::SlotData<void()>(7, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onResetScales'
        QtMocHelpers::SlotData<void()>(8, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onExportFuseToXML'
        QtMocHelpers::SlotData<void()>(9, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onResetFuse'
        QtMocHelpers::SlotData<void()>(10, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onControlPoints'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onEdgeWeight'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onFitPrecision'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onFrameCellChanged'
        QtMocHelpers::SlotData<void()>(14, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onFrameClickedIn2dView'
        QtMocHelpers::SlotData<void()>(15, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onFrameItemClicked'
        QtMocHelpers::SlotData<void(QModelIndex const &)>(16, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
        // Slot 'onInsertFrameAfter'
        QtMocHelpers::SlotData<void()>(19, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onInsertFrameBefore'
        QtMocHelpers::SlotData<void()>(20, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onInsertPointAfter'
        QtMocHelpers::SlotData<void()>(21, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onInsertPointBefore'
        QtMocHelpers::SlotData<void()>(22, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onNURBSPanels'
        QtMocHelpers::SlotData<void()>(23, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onPointCellChanged'
        QtMocHelpers::SlotData<void()>(24, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onPointClickedIn2dView'
        QtMocHelpers::SlotData<void()>(25, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onPointItemClicked'
        QtMocHelpers::SlotData<void(const QModelIndex &)>(26, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
        // Slot 'onRemoveSelectedFrame'
        QtMocHelpers::SlotData<void()>(27, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onRemoveSelectedPoint'
        QtMocHelpers::SlotData<void()>(28, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onResizeTables'
        QtMocHelpers::SlotData<void()>(29, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onSelChangeHoopDegree'
        QtMocHelpers::SlotData<void(int)>(30, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 31 },
        }}),
        // Slot 'onSelChangeXDegree'
        QtMocHelpers::SlotData<void(int)>(32, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 31 },
        }}),
        // Slot 'onSelectFrame'
        QtMocHelpers::SlotData<void(QModelIndex const &)>(33, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 17, 18 },
        }}),
        // Slot 'onSelectFrame'
        QtMocHelpers::SlotData<void(int)>(33, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 34 },
        }}),
        // Slot 'onUpdateFuseDlg'
        QtMocHelpers::SlotData<void()>(35, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onRemoveFrame'
        QtMocHelpers::SlotData<void(int)>(36, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 34 },
        }}),
        // Slot 'onInsertFrame'
        QtMocHelpers::SlotData<void(Vector3d const &)>(37, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 38, 39 },
        }}),
        // Slot 'onRemovePoint'
        QtMocHelpers::SlotData<void(int)>(40, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::Int, 41 },
        }}),
        // Slot 'onInsertPoint'
        QtMocHelpers::SlotData<void(const Vector3d &)>(42, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 38, 39 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<FuseXflDlg, qt_meta_tag_ZN10FuseXflDlgE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject FuseXflDlg::staticMetaObject = { {
    QMetaObject::SuperData::link<FuseDlg::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10FuseXflDlgE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10FuseXflDlgE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10FuseXflDlgE_t>.metaTypes,
    nullptr
} };

void FuseXflDlg::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<FuseXflDlg *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->accept(); break;
        case 1: _t->onScaleFuse(); break;
        case 2: _t->onScaleFuse((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 3: _t->onTranslateFuse(); break;
        case 4: _t->onUndo(); break;
        case 5: _t->onRedo(); break;
        case 6: _t->onResetScales(); break;
        case 7: _t->onExportFuseToXML(); break;
        case 8: _t->onResetFuse(); break;
        case 9: _t->onControlPoints(); break;
        case 10: _t->onEdgeWeight(); break;
        case 11: _t->onFitPrecision(); break;
        case 12: _t->onFrameCellChanged(); break;
        case 13: _t->onFrameClickedIn2dView(); break;
        case 14: _t->onFrameItemClicked((*reinterpret_cast<std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 15: _t->onInsertFrameAfter(); break;
        case 16: _t->onInsertFrameBefore(); break;
        case 17: _t->onInsertPointAfter(); break;
        case 18: _t->onInsertPointBefore(); break;
        case 19: _t->onNURBSPanels(); break;
        case 20: _t->onPointCellChanged(); break;
        case 21: _t->onPointClickedIn2dView(); break;
        case 22: _t->onPointItemClicked((*reinterpret_cast<std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 23: _t->onRemoveSelectedFrame(); break;
        case 24: _t->onRemoveSelectedPoint(); break;
        case 25: _t->onResizeTables(); break;
        case 26: _t->onSelChangeHoopDegree((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 27: _t->onSelChangeXDegree((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 28: _t->onSelectFrame((*reinterpret_cast<std::add_pointer_t<QModelIndex>>(_a[1]))); break;
        case 29: _t->onSelectFrame((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 30: _t->onUpdateFuseDlg(); break;
        case 31: _t->onRemoveFrame((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 32: _t->onInsertFrame((*reinterpret_cast<std::add_pointer_t<Vector3d>>(_a[1]))); break;
        case 33: _t->onRemovePoint((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 34: _t->onInsertPoint((*reinterpret_cast<std::add_pointer_t<Vector3d>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *FuseXflDlg::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FuseXflDlg::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10FuseXflDlgE_t>.strings))
        return static_cast<void*>(this);
    return FuseDlg::qt_metacast(_clname);
}

int FuseXflDlg::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = FuseDlg::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 35)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 35;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 35)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 35;
    }
    return _id;
}
QT_WARNING_POP
