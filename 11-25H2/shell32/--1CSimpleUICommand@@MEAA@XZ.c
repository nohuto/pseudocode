/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x18017B4D8
 * Callers:
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x18017B48C (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x1802326CC (--1COpenWithUICommand@@UEAA@XZ.c)
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x18028A930 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802A2970 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 *     _Create_SingleItemSplitDefaultCommand_::_1_::dtor$1 @ 0x1806025A1 (_Create_SingleItemSplitDefaultCommand_--_1_--dtor$1.c)
 *     _Create_MultiItemsDefaultCommand_::_1_::dtor$1 @ 0x180604833 (_Create_MultiItemsDefaultCommand_--_1_--dtor$1.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18022B694 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 3));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
