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
  unsigned int *v6; // rdx
  char v7; // bl
  char v8; // bp
  __int64 UserSessionState; // rax
  char v10; // bp
  __int64 v11; // rbx
  __int64 v12; // rdi
  void *v13; // r9
  const char *v14; // rax

  v4 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 6) - 2) > 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4950);
  }
  *((_DWORD *)this + 6) = *((_QWORD *)this + 4) != 0LL ? 2 : 0;
  v5 = CMonitorTopology::CompareToCurrent((__int64)a2, 0LL);
  v6 = &WPP_RECORDER_INITIALIZED;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v7 = 0;
    }
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56744),
        4u,
        7u,
        0x8Du,
        (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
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
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 0;
  }
  if ( v10 || v4 )
  {
    v11 = *((_QWORD *)this + 4);
    v12 = **((_QWORD **)this + 2);
    v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 56744);
    v14 = "has pending recalc state";
    if ( !v11 )
    {
      v14 = "in free state";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v10,
      v4,
      v13,
      5u,
      7u,
      0x8Eu,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v12,
      v14);
  }
}
