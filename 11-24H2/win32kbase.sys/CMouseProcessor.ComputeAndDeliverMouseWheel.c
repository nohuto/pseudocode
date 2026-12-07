/*
 * XREFs of ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ComputeWheelData@CWheelEvent@CMouseProcessor@@AEBAGXZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     _guard_dispatch_icall
 *     APISetEditionGetMouseWheelRoutingMode
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ComputeAndDeliverMouseWheel(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2)
{
  __int64 v3; // rdx
  int MouseWheelRoutingMode; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // di
  char v12; // bl
  __int64 UserSessionState; // rax
  int v14; // eax
  __int64 v15; // rdx
  _QWORD v16[2]; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-30h]
  unsigned int v19; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int16 v20; // [rsp+60h] [rbp-28h]

  v3 = *((_QWORD *)a2 + 1);
  MouseWheelRoutingMode = 2;
  if ( (*(_DWORD *)(v3 + 128) & 8) != 0 )
  {
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v3 + 120) == 34 || CMouseProcessor::AppCompatWheelRoutingRequested(this, v3) )
  {
    MouseWheelRoutingMode = 0;
  }
  else
  {
    if ( CMouseProcessor::HittestWheelRoutingRequested(this, v3) )
    {
      goto LABEL_16;
    }
    MouseWheelRoutingMode = APISetEditionGetMouseWheelRoutingMode(v7, v6, v8, v9);
    if ( MouseWheelRoutingMode )
    {
      goto LABEL_16;
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(this, v3) + 20064) )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56728),
        3u,
        6u,
        0x2Cu,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
    return;
  }
LABEL_16:
  if ( ((**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2) & 0xC00) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5067);
  }
  v14 = (**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2);
  v16[1] = *((_QWORD *)a2 + 1);
  v16[0] = &CMouseProcessor::CWheelEvent::`vftable';
  v17 = 0;
  v18 = MouseWheelRoutingMode;
  v19 = ((unsigned int)~v14 >> 10) & 1;
  v20 = CMouseProcessor::CWheelEvent::ComputeWheelData((CMouseProcessor::CWheelEvent *)v16, v15);
  v17 = 3;
  CMouseProcessor::ProcessMouseWheel(this, (const struct CMouseProcessor::CWheelEvent *)v16);
}
