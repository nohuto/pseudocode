/*
 * XREFs of ?OnExternalSystemOperation@CDwmWindowNotifyBatch@@QEAAXXZ
 * Callers:
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$GetProp@VCDwmWindowNotifyBatchProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCDwmWindowNotifyBatchProp@@@Z
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CDwmWindowNotifyBatch::OnExternalSystemOperation(CDwmWindowNotifyBatch *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rdx
  char v3; // di
  char v4; // si
  char v5; // bl
  __int64 UserSessionState; // rax
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // rbx
  __int64 v10; // rax
  char v11; // si
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    v2 = WPP_GLOBAL_Control;
    v3 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v4 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v5 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v5 = 0;
    }
    if ( v4 || v5 )
    {
      UserSessionState = W32GetUserSessionState(this);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0xEu,
        &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids);
    }
    LOBYTE(v2) = 1;
    v7 = HMValidateHandleNoSecure(*((_QWORD *)this + 4), (__int64)v2);
    if ( v7 )
    {
      if ( *(char *)(*(_QWORD *)(v7 + 40) + 19LL) >= 0 )
      {
        v14 = 0LL;
        if ( CWindowProp::GetProp<CDwmWindowNotifyBatchProp>(v7, &v14) )
        {
          ++*(_DWORD *)(v14 + 36);
        }
        else
        {
          LODWORD(v14) = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 242);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v11 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v3 = 0;
        }
        if ( v11 || v3 )
        {
          v12 = *((_QWORD *)this + 4);
          v13 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v11,
            v3,
            *(void **)(v13 + 56744),
            5u,
            4u,
            0x10u,
            &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
            v12);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v8 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v3 = 0;
      }
      if ( v8 || v3 )
      {
        v9 = *((_QWORD *)this + 4);
        v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v3,
          *(void **)(v10 + 56744),
          5u,
          4u,
          0xFu,
          &WPP_47d00eedd5133ff35b5af033d5438e83_Traceguids,
          v9);
      }
    }
  }
}
