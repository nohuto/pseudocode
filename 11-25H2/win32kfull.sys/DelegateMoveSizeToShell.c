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

char __fastcall DelegateMoveSizeToShell(struct tagWND *a1, __int64 a2)
{
  int v2; // esi
  int v4; // r8d
  int MessagePos; // eax
  __int64 v6; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // di
  char v11; // bp
  __int64 UserSessionState; // rax
  const char *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdi
  void *v16; // rax
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF

  v2 = a2;
  if ( (unsigned int)(a2 - 1) > 8 )
  {
    return 0;
  }
  v4 = 2;
  if ( (_DWORD)a2 != 9 )
  {
    v4 = 4;
  }
  if ( (v4 & *((_DWORD *)a1 + 97)) != v4 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328) + 48LL) & 0x400) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 395);
  }
  MessagePos = GetMessagePos();
  HIDWORD(v22) = SHIWORD(MessagePos);
  LODWORD(v22) = (__int16)MessagePos;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext((unsigned int)(__int16)MessagePos, v6);
  LogicalToPhysicalDPIPoint((__int64)&v22, (__int64)&v22, CurrentThreadDpiAwarenessContext, 0LL);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    v13 = "Move";
    if ( v2 != 9 )
    {
      v13 = "Size";
    }
    WPP_RECORDER_AND_TRACE_SF_sqddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      v18,
      v19,
      v20,
      v21,
      v13);
  }
  v14 = v22;
  v15 = *(_QWORD *)a1;
  v16 = (void *)ReferenceDwmApiPort(v9, v8);
  DwmAsyncNotifyWindowMoveSizeIntercepted(v16, v15, v2, v14);
  PostButtonUpToWindowForIntercept(a1);
  ForceCapture(3LL, 0LL);
  return 1;
}
