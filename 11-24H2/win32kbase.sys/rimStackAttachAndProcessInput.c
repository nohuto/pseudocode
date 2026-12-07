/*
 * XREFs of rimStackAttachAndProcessInput
 * Callers:
 *     rimDispatchCompleteFrames
 *     RIMOnPnpNotification
 *     rimProcessHidInput
 *     rimProcessKeyboardInput
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimProcessInput
 *     WPP_RECORDER_AND_TRACE_SF_qqqD
 */

void __fastcall rimStackAttachAndProcessInput(__int64 a1, __int64 a2, __int64 a3, __m128i *a4, int a5)
{
  char v5; // r15
  __int64 v8; // rbx
  char v10; // bp
  _KPROCESS *v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // r12
  __int64 UserSessionState; // rax
  __int64 v16; // [rsp+20h] [rbp-D8h]
  __int64 v17; // [rsp+28h] [rbp-D0h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-88h] BYREF

  v5 = 0;
  v8 = a2;
  v10 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( *(_BYTE *)(a1 + 776) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 507);
  }
  v11 = *(_KPROCESS **)(a1 + 32);
  if ( v11 == (_KPROCESS *)PsGetCurrentProcess() )
  {
    goto LABEL_4;
  }
  if ( !*(_BYTE *)(a1 + 10) )
  {
    KeStackAttachProcess(v11, &ApcState);
    v10 = 1;
LABEL_4:
    rimProcessInput(a1, v8, a3, a4, a5);
    if ( v10 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v5 = 1;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
    WPP_RECORDER_AND_TRACE_SF_qqqD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v14,
      *(void **)(UserSessionState + 20520),
      v16,
      v17,
      0x11u,
      (GUID *)&WPP_8b3d8589f9583a031a0fbbc3118bab56_Traceguids);
    v8 = a2;
  }
  *(_BYTE *)(a1 + 776) = 1;
  InputTraceLogging::RIM::DropInput(v8, 12);
}
