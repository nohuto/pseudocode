/*
 * XREFs of ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 * Callers:
 *     ?ClearVisual@CCursorState@@QEAAXXZ
 *     ?ForceSoftwareShape@CCursorState@@AEAAXPEAVMonitorData@1@W4CursorSoftwareReason@@@Z
 *     ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?RemoveMonitorData@CCursorState@@QEAAXU_LUID@@I@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall CCursorState::HideHardwareShape(CCursorState *this, struct CCursorState::MonitorData *a2)
{
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int128 v6; // [rsp+2Ch] [rbp-2Ch]

  if ( *((_DWORD *)a2 + 38) == 1 )
  {
    v4 = *(_QWORD *)a2;
    v5 = *((_DWORD *)a2 + 2);
    v6 = 0LL;
    NtHWCursorUpdatePointer((__int64)&v4, 0LL);
    *((_DWORD *)a2 + 38) = 0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        v3,
        &EVTDESC_CURSOR_HIDDEN,
        *(unsigned int *)a2 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)a2) << 32),
        *((_DWORD *)a2 + 2));
    }
  }
}
