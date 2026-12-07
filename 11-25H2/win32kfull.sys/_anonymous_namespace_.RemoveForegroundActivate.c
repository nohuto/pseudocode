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

char anonymous_namespace_::RemoveForegroundActivate()
{
  struct tagTHREADINFO *v0; // r12
  unsigned int *v1; // rdx
  char v2; // bp
  __int64 v3; // rsi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // di
  char v6; // r14
  int v7; // ebx
  __int64 UserSessionState; // rax
  __int64 v9; // rax
  char v10; // r14
  char v11; // r15
  unsigned int ThreadId; // eax
  int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp-38h]

  v0 = PtiCurrent();
  v1 = &WPP_RECORDER_INITIALIZED;
  v2 = 1;
  v3 = *((_QWORD *)v0 + 58);
  if ( (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *(_DWORD *)(v3 + 56);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xAu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
        v7);
    }
    v9 = W32GetUserSessionState(v4, v1);
    CForegroundLaunch::OnFirstActivationAttempted(*(CForegroundLaunch **)(v9 + 20048));
    if ( (*(_DWORD *)(v3 + 12) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 112);
    }
  }
  if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v0)
    && (*(_DWORD *)(v3 + 12) & 0x100) == 0 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v0);
    v13 = *(_DWORD *)(v3 + 56);
    v14 = ThreadId;
    v17 = W32GetUserSessionState(v16, v15);
    LODWORD(v19) = v13;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(v17 + 56744),
      4u,
      2u,
      0xBu,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v19,
      v14);
  }
  tagTHREADINFO::ClearForegroundActivate((__int64)v0, 127LL);
  *(_DWORD *)(v3 + 12) &= ~0x100u;
  return v2;
}
