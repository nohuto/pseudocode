/*
 * XREFs of ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

struct CMonitorTopology *__fastcall CRapidHpdInfo::Cancel(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  char v4; // si
  char v5; // bp
  int v6; // ebx
  __int64 v7; // rax

  v1 = 0LL;
  UserSessionState = W32GetUserSessionState(a1);
  v3 = *(_QWORD *)(UserSessionState + 58736);
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v4 = 0;
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 12LL);
      v7 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(v7 + 56744),
        3u,
        7u,
        0xCu,
        &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
        v6);
    }
    v1 = *(volatile signed __int32 **)(*(_QWORD *)(UserSessionState + 58736) + 40LL);
    _InterlockedIncrement(v1);
    CRapidHpdInfo::Delete(2LL);
  }
  return (struct CMonitorTopology *)v1;
}
