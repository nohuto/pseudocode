/*
 * XREFs of ?DelegateMoveSizeToShell@@YA_NPEAUtagWND@@I@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?PostButtonUpToWindowForIntercept@@YAXPEAUtagWND@@@Z
 *     _GetMessagePos
 *     DwmAsyncNotifyWindowMoveSizeIntercepted
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sqddd
 */

char __fastcall DelegateMoveSizeToShell(struct tagWND *a1, int a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  __int64 v6; // rcx
  int MessagePos; // eax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // di
  char v12; // bp
  __int64 UserSessionState; // rax
  const char *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdi
  void *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+A0h] [rbp+18h] BYREF

  if ( (unsigned int)(a2 - 1) > 8 )
  {
    return 0;
  }
  v4 = 2;
  if ( a2 != 9 )
  {
    v4 = 4;
  }
  if ( (v4 & *((_DWORD *)a1 + 97)) != v4 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(W32GetUserSessionState(a1) + 20328);
  if ( (*(_DWORD *)(v6 + 48) & 0x400) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 395);
  }
  MessagePos = GetMessagePos(v6, v5);
  HIDWORD(v23) = SHIWORD(MessagePos);
  LODWORD(v23) = (__int16)MessagePos;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  LogicalToPhysicalDPIPoint((__int64)&v23, (__int64)&v23, CurrentThreadDpiAwarenessContext, 0LL);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    v14 = "Move";
    if ( a2 != 9 )
    {
      v14 = "Size";
    }
    WPP_RECORDER_AND_TRACE_SF_sqddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      v19,
      v20,
      v21,
      v22,
      v14);
  }
  v15 = v23;
  v16 = *(_QWORD *)a1;
  v17 = (void *)ReferenceDwmApiPort(v10, v9);
  DwmAsyncNotifyWindowMoveSizeIntercepted(v17, v16, a2, v15);
  PostButtonUpToWindowForIntercept(a1);
  ForceCapture(3LL, 0LL);
  return 1;
}
