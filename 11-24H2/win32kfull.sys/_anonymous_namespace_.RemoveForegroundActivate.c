/*
 * XREFs of _anonymous_namespace_::RemoveForegroundActivate
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 * Callees:
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::RemoveForegroundActivate(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // r12
  char v3; // bp
  __int64 v4; // rsi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // di
  char v7; // r14
  int v8; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rax
  char v11; // r14
  char v12; // r15
  unsigned int ThreadId; // eax
  int v14; // edi
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp-38h]

  v2 = PtiCurrent(a1, a2);
  v3 = 1;
  v4 = *((_QWORD *)v2 + 58);
  if ( (*(_DWORD *)(v4 + 12) & 0x40) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_DWORD *)(v4 + 56);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v8);
    }
    v10 = W32GetUserSessionState(v5);
    CForegroundLaunch::OnFirstActivationAttempted(*(CForegroundLaunch **)(v10 + 20048));
    if ( (*(_DWORD *)(v4 + 12) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 112);
    }
  }
  if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v2)
    && (*(_DWORD *)(v4 + 12) & 0x100) == 0 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2);
    v14 = *(_DWORD *)(v4 + 56);
    v15 = ThreadId;
    v17 = W32GetUserSessionState(v16);
    LODWORD(v19) = v14;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(v17 + 56744),
      4u,
      2u,
      0xBu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v19,
      v15);
  }
  tagTHREADINFO::ClearForegroundActivate((__int64)v2, 127LL);
  *(_DWORD *)(v4 + 12) &= ~0x100u;
  return v3;
}
