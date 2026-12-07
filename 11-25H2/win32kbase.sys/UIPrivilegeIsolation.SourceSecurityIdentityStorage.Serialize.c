/*
 * XREFs of ?Serialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@SA?AU12@AEBVSourceSecurityIdentity@2@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?ProcessPTPMouseInput@CHidInput@@QEAAXPEAXPEAU_MOUSE_INPUT_DATA@@_K2K@Z
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 *     ?QueuePTPMouseEvent@CPTPProcessor@@AEAA_NUtagPOINT@@K_K11HPEBUtagUIPI_INFO_INT@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?RIMCaptureInjectorIdentity@@YAXPEAURIMDEV@@@Z
 *     ?SetSystemPendingMouseMoveData@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UIPrivilegeIsolation::SourceSecurityIdentityStorage::Serialize(__int64 a1, int *a2)
{
  int v3; // eax
  int v4; // r8d
  int v5; // r9d
  int v6; // eax
  int v7; // ecx
  bool v8; // zf

  v3 = *a2;
  v4 = a2[1];
  v5 = a2[2];
  *(_QWORD *)a1 = 0xFFFFFFFFLL;
  *(_DWORD *)a1 = v3;
  *(_DWORD *)(a1 + 4) = v4;
  *(_DWORD *)(a1 + 8) = v5;
  v6 = a2[4];
  *(_DWORD *)(a1 + 12) = v6;
  v7 = v6 != 0 ? 3 : 8;
  v8 = *((_BYTE *)a2 + 12) == 0;
  *(_DWORD *)(a1 + 16) = v7;
  if ( !v8 )
  {
    *(_DWORD *)(a1 + 16) = v7 | 4;
  }
  return a1;
}
