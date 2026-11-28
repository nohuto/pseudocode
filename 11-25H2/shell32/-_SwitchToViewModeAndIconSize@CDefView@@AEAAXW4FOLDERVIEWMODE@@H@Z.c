/*
 * XREFs of ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802F8A28
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802EB380 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802F0060 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800196DC (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180019728 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800AB030 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1801459B4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802FD980 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SwitchToViewModeAndIconSize(struct IViewSettings **this, unsigned int a2, __int64 a3)
{
  enum FOLDERVIEWMODE v3; // ebx
  int v4; // edi
  int v7; // ecx
  int ViewMode; // r15d
  int LogicalImageSize; // r14d
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx

  v3 = FVM_FIRST;
  v4 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(this, &Shell32_DefView_ViewModeChange_Start, a2, (unsigned int)a3);
  switch ( a2 )
  {
    case 3u:
      v7 = 40964;
      break;
    case 4u:
      v7 = 40965;
      break;
    case 6u:
      v7 = 40966;
      break;
    case 8u:
      v7 = 40967;
      break;
    default:
      switch ( v4 )
      {
        case 16:
          v7 = 40963;
          break;
        case 48:
          v7 = 40962;
          break;
        case 96:
          v7 = 40961;
          break;
        case 256:
          v7 = 40960;
          break;
        default:
          goto LABEL_20;
      }
      break;
  }
  _Fire_CommandHandlerInvokeTelemetry(v7, 0, a3, 2, 0LL, (IUnknown *)this, 0);
LABEL_20:
  ViewMode = IViewSettings_GetViewMode(this[173]);
  if ( a2 != -1 )
    v3 = a2;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[173]);
  if ( ((_DWORD)this[111] & 0x10000000) != 0 || v3 == FVM_LIST || (unsigned int)LogicalViewModeFromViewMode(v3) != 3 )
  {
    if ( v3 == FVM_THUMBSTRIP )
      v3 = FVM_THUMBNAIL;
  }
  else if ( v3 == FVM_SMALLICON )
  {
    if ( v4 > 32 || (IViewSettings_GetFolderFlags(this[173]) & 0x20000) != 0 )
      v3 = FVM_THUMBNAIL;
  }
  else if ( v4 <= 32 && (IViewSettings_GetFolderFlags(this[173]) & 0x20000) == 0 )
  {
    v3 = FVM_SMALLICON;
  }
  v10 = LogicalViewModeFromViewMode(v3);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v12, v10, (unsigned int)v4);
  if ( ViewMode != (unsigned int)IViewSettings_GetViewMode(this[173]) )
    CDefView::_FireEvent((CDefView *)this, 205, 0LL);
  if ( LogicalImageSize != (unsigned int)IViewSettings_GetLogicalImageSize(this[173]) )
    CDefView::_FireEvent((CDefView *)this, 215, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    McTemplateU0qq_EtwEventWriteTransfer(v13, &Shell32_DefView_ViewModeChange_Stop, a2, (unsigned int)v4);
}
