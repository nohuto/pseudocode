/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ
 * Callers:
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ
 *     ??1COpenWithUICommand@@UEAA@XZ
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z
 *     _Create_MultiItemsDefaultCommand_::_1_::dtor$1
 *     _Create_SingleItemSplitDefaultCommand_::_1_::dtor$1
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  SafeRelease<IViewSettings>((IUnknown *)this + 5);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 3));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
