/*
 * XREFs of ?SessionCleanup@CTopologyManager@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTopologyManager::SessionCleanup(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 UserSessionState; // rbx
  WPP_TRACE_CONTROL_BLOCK **v4; // rcx
  char v5; // di
  char v6; // si
  __int64 v7; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(UserSessionState + 58712) )
  {
    v4 = &WPP_GLOBAL_Control;
    v5 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v4 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v4 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v5 = 1;
      }
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = W32GetUserSessionState(v4, v2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v7 + 56744),
        4u,
        7u,
        0x1Eu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::Release(*(CMonitorTopology **)(UserSessionState + 58712));
    *(_QWORD *)(UserSessionState + 58712) = 0LL;
  }
}
