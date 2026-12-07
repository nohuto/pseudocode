/*
 * XREFs of ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall CRecalcProp::SetStateAfterProcessing(CRecalcProp *this, struct CMonitorTopology *a2)
{
  char v4; // si
  int v5; // r15d
  char v6; // bl
  char v7; // bp
  __int64 UserSessionState; // rax
  char v9; // bp
  __int64 v10; // rbx
  __int64 v11; // rdi
  void *v12; // r9
  const char *v13; // rax

  v4 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 6) - 2) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4950);
  }
  *((_DWORD *)this + 6) = *((_QWORD *)this + 4) != 0LL ? 2 : 0;
  v5 = CMonitorTopology::CompareToCurrent((__int64)a2, 0);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0x8Du,
        (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
        v5);
    }
    if ( CRecalcProp::CreateForTopologyChange(**((_QWORD **)this + 2), (__int64)a2, 3) )
    {
      CRecalcProp::SignalRecalcWork((__int64)this, 0);
    }
  }
  if ( !*((_DWORD *)this + 6) )
  {
    CRecalcProp::SetLastMoveRect(this);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v9 || v4 )
  {
    v10 = *((_QWORD *)this + 4);
    v11 = **((_QWORD **)this + 2);
    v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v13 = "has pending recalc state";
    if ( !v10 )
    {
      v13 = "in free state";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v9,
      v4,
      v12,
      5u,
      7u,
      0x8Eu,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v11,
      v13);
  }
}
