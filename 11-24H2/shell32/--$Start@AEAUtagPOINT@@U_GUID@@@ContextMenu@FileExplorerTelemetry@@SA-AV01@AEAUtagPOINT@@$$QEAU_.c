/*
 * XREFs of ??$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA?AV01@AEAUtagPOINT@@$$QEAU_GUID@@@Z @ 0x18007A0A0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z @ 0x180079D84 (-StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@U_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007AA10 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_18007AA10.c)
 */

// Hidden C++ exception states: #wind=1
FileExplorerTelemetry::ContextMenu *__fastcall FileExplorerTelemetry::ContextMenu::Start<tagPOINT &,_GUID>(
        FileExplorerTelemetry::ContextMenu *this,
        struct tagPOINT *a2,
        struct _GUID *a3)
{
  struct _GUID v7; // [rsp+20h] [rbp-18h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "ContextMenu");
  *(_QWORD *)this = &FileExplorerTelemetry::ContextMenu::`vftable';
  v7 = *a3;
  FileExplorerTelemetry::ContextMenu::StartActivity(this, *a2, &v7);
  return this;
}
