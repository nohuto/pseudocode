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
 *     CancelPendingSonarKick
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ComputeAndDeliverMouseWheel(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  CMouseProcessor *v6; // rcx
  int MouseWheelRoutingMode; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  char v13; // di
  char v14; // bl
  __int64 UserSessionState; // rax
  int v16; // eax
  __int64 v17; // rdx
  _QWORD v18[2]; // [rsp+40h] [rbp-48h] BYREF
  int v19; // [rsp+50h] [rbp-38h]
  int v20; // [rsp+58h] [rbp-30h]
  unsigned int v21; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int16 v22; // [rsp+60h] [rbp-28h]

  if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
  {
    CancelPendingSonarKick(v5, v4);
  }
  v6 = (CMouseProcessor *)*((_QWORD *)a2 + 1);
  MouseWheelRoutingMode = 2;
  if ( (*((_DWORD *)v6 + 32) & 8) != 0 )
  {
    goto LABEL_18;
  }
  if ( *((_DWORD *)v6 + 30) == 34 || CMouseProcessor::AppCompatWheelRoutingRequested(v6, v4) )
  {
    MouseWheelRoutingMode = 0;
  }
  else
  {
    if ( CMouseProcessor::HittestWheelRoutingRequested(v6, v4) )
    {
      goto LABEL_18;
    }
    MouseWheelRoutingMode = APISetEditionGetMouseWheelRoutingMode(v9, v8, v10, v11);
    if ( MouseWheelRoutingMode )
    {
      goto LABEL_18;
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v6, v4) + 20064) )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(UserSessionState + 56728),
        3u,
        6u,
        0x2Eu,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
    return;
  }
LABEL_18:
  if ( ((**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2) & 0xC00) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5201);
  }
  v16 = (**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2);
  v18[1] = *((_QWORD *)a2 + 1);
  v18[0] = &CMouseProcessor::CWheelEvent::`vftable';
  v19 = 0;
  v20 = MouseWheelRoutingMode;
  v21 = ((unsigned int)~v16 >> 10) & 1;
  v22 = CMouseProcessor::CWheelEvent::ComputeWheelData((CMouseProcessor::CWheelEvent *)v18, v17);
  v19 = 3;
  CMouseProcessor::ProcessMouseWheel(this, (const struct CMouseProcessor::CWheelEvent *)v18);
}
