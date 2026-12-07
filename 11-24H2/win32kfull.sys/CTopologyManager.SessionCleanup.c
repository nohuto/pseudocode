/*
 * XREFs of ?SessionCleanup@CTopologyManager@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTopologyManager::SessionCleanup(__int64 a1)
{
  __int64 UserSessionState; // rbx
  WPP_TRACE_CONTROL_BLOCK **v2; // rcx
  char v3; // di
  char v4; // si
  __int64 v5; // rax

  UserSessionState = W32GetUserSessionState(a1);
  if ( *(_QWORD *)(UserSessionState + 58712) )
  {
    v2 = &WPP_GLOBAL_Control;
    v3 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v2 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v2 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v3 = 1;
      }
    }
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v5 = W32GetUserSessionState(v2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v4,
        *(void **)(v5 + 56744),
        4u,
        7u,
        0x1Eu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::Release(*(CMonitorTopology **)(UserSessionState + 58712));
    *(_QWORD *)(UserSessionState + 58712) = 0LL;
  }
}
