/*
 * XREFs of ?RemoveMonitorData@CCursorState@@QEAAXU_LUID@@I@Z
 * Callers:
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?ClearHardwareCursor@COverlayContext@@IEAAXXZ
 * Callees:
 *     ?erase@?$vector@VMonitorData@CCursorState@@V?$allocator@VMonitorData@CCursorState@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VMonitorData@CCursorState@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VMonitorData@CCursorState@@@std@@@std@@@2@@Z
 *     ?FindMonitorData@CCursorState@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VMonitorData@CCursorState@@@std@@@std@@@std@@U_LUID@@I@Z
 *     ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall CCursorState::RemoveMonitorData(
        struct CCursorState::MonitorData **this,
        struct _LUID a2,
        unsigned int a3)
{
  DWORD LowPart; // edi
  struct CCursorState::MonitorData *v6; // rbx
  CCursorState *v7; // rcx
  __int64 v8; // rcx
  struct CCursorState::MonitorData *v9; // [rsp+40h] [rbp+8h] BYREF
  struct _LUID v10; // [rsp+48h] [rbp+10h]

  v10 = a2;
  LowPart = a2.LowPart;
  CCursorState::FindMonitorData((__int64)this, &v9, *(_QWORD *)&a2, a3);
  v6 = v9;
  if ( v9 != this[13] )
  {
    EnterCriticalSection(&g_CursorManager);
    CCursorState::HideHardwareShape(v7, v6);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10000000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        v8,
        &EVTDESC_CURSOR_MONITOR_UNTRACKED,
        LowPart | (unsigned __int64)((__int64)v10.HighPart << 32),
        a3);
    }
    std::vector<CCursorState::MonitorData>::erase((__int64)(this + 12), &v9, (__int64)v6);
    LeaveCriticalSection(&g_CursorManager);
  }
}
