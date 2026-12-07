/*
 * XREFs of ?RemoveMonitorData@CCursorState@@QEAAXU_LUID@@I@Z
 * Callers:
 *     ?ClearCursorVisual@CRemoteRenderTarget@@IEAAXXZ
 *     ?ClearHardwareCursor@COverlayContext@@AEAAXXZ
 * Callees:
 *     ??4MonitorData@CCursorState@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?FindMonitorData@CCursorState@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VMonitorData@CCursorState@@@std@@@std@@@std@@U_LUID@@I@Z
 *     ?HideHardwareShape@CCursorState@@AEAAXPEAVMonitorData@1@@Z
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall CCursorState::RemoveMonitorData(CCursorState *this, struct _LUID a2, unsigned int a3)
{
  DWORD LowPart; // edi
  struct CCursorState::MonitorData *v6; // rbx
  CCursorState *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 i; // rdi
  std::_Ref_count_base *v11; // rcx
  struct CCursorState::MonitorData *v12; // [rsp+40h] [rbp+8h] BYREF
  struct _LUID v13; // [rsp+48h] [rbp+10h]

  v13 = a2;
  LowPart = a2.LowPart;
  CCursorState::FindMonitorData((__int64)this, &v12, *(_QWORD *)&a2, a3);
  v6 = v12;
  if ( v12 != *((struct CCursorState::MonitorData **)this + 13) )
  {
    EnterCriticalSection(&g_CursorManager);
    CCursorState::HideHardwareShape(v7, v6);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(
        v8,
        &EVTDESC_CURSOR_MONITOR_UNTRACKED,
        LowPart | (unsigned __int64)((__int64)v13.HighPart << 32),
        a3);
    }
    v9 = *((_QWORD *)this + 13);
    for ( i = (__int64)v6 + 160; i != v9; i += 160LL )
    {
      CCursorState::MonitorData::operator=(i - 160, i);
    }
    v11 = *(std::_Ref_count_base **)(*((_QWORD *)this + 13) - 40LL);
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    *((_QWORD *)this + 13) -= 160LL;
    LeaveCriticalSection(&g_CursorManager);
  }
}
