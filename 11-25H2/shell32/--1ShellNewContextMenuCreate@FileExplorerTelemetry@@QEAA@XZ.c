/*
 * XREFs of ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x18008CE50
 * Callers:
 *     _CNewMenu::_InitMenuPopup_::_1_::dtor$0 @ 0x1805FF49F (_CNewMenu--_InitMenuPopup_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18008E614 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::ShellNewContextMenuCreate::~ShellNewContextMenuCreate(
        FileExplorerTelemetry::ShellNewContextMenuCreate *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ShellNewContextMenuCreate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
