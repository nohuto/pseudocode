/*
 * XREFs of ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?SuppressWindowDisplayChangeWorker@DesktopRecalc@@YAXPEAUtagWND@@_N@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::s_OnRecalcReenabled(struct tagWND *a1)
{
  struct CRecalcProp *RecalcProperty; // rdi
  char v3; // bp
  char v4; // r14
  __int64 v5; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // rbp
  __int64 v8; // rcx
  CMonitorTopology *Current; // rbx
  CRecalcProp *v10; // rcx
  CMonitorTopology *v11; // [rsp+78h] [rbp+10h] BYREF

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0x78u,
      (GUID *)&WPP_a4517f6170fd3e2423a45b6882be0bfb_Traceguids,
      v5);
  }
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 2 )
    {
      v7 = *((_QWORD *)RecalcProperty + 4);
      if ( !CRecalcState::ShouldDeferRecalc(v7, (__int64)a1, 0) )
      {
        CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 0);
        Current = CTopologyManager::GetCurrent(v8);
        v11 = Current;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          CRecalcProp::PostRecalcMessages(v10, a1, Current, *(const struct CMonitorTopology **)(v7 + 16));
        }
        else
        {
          CRecalcProp::PostMessagesForRecalcDisabledWindows(RecalcProperty, a1, Current);
        }
        CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&v11);
      }
    }
  }
}
