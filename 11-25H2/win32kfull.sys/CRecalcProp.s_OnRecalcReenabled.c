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

void __fastcall CRecalcProp::s_OnRecalcReenabled(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  struct CRecalcProp *RecalcProperty; // rdi
  char v5; // bp
  char v6; // r14
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  CMonitorTopology *Current; // rbx
  CRecalcProp *v13; // rcx
  CMonitorTopology *v14; // [rsp+78h] [rbp+10h] BYREF

  RecalcProperty = CRecalcProp::GetRecalcProperty(a1, a2);
  v5 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v3 = WPP_GLOBAL_Control->Flags[0];
    if ( (v3 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v5 = 1;
    }
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(&WPP_GLOBAL_Control, v3);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      7u,
      0x78u,
      (GUID *)&WPP_fd45fc8e7c75322340850781ce4379de_Traceguids,
      v7);
  }
  if ( RecalcProperty )
  {
    if ( *((_DWORD *)RecalcProperty + 6) == 2 )
    {
      v9 = *((_QWORD *)RecalcProperty + 4);
      if ( !CRecalcState::ShouldDeferRecalc(v9, (__int64)a1, 0) )
      {
        CRecalcProp::SignalRecalcWork((__int64)RecalcProperty, 0);
        Current = CTopologyManager::GetCurrent(v11, v10);
        v14 = Current;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          CRecalcProp::PostRecalcMessages(v13, a1, Current, *(const struct CMonitorTopology **)(v9 + 16));
        }
        else
        {
          CRecalcProp::PostMessagesForRecalcDisabledWindows(RecalcProperty, a1, Current);
        }
        CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr(&v14);
      }
    }
  }
}
