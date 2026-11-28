/*
 * XREFs of ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ @ 0x18007A898
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800EA3FC (--1CDefView@@EEAA@XZ.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C70F8 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802E9660 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     _CDefView::SetViewModeAndIconSize_::_1_::dtor$1 @ 0x1805EEF67 (_CDefView--SetViewModeAndIconSize_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007A8C4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(
        FileExplorerTelemetry::UIItemsView_ViewModeTransition *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
