/*
 * XREFs of _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 * Callers:
 *     ?ScrubDelegateThreadWindows@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 *     CleanupInputDelegation
 * Callees:
 *     _anonymous_namespace_::ScrubDelegateThread
 *     ClearDelegationCapture
 *     IsClearDelegationCaptureSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall anonymous_namespace_::ScrubDelegatedWindow_tagWND___(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx

  v4 = *(_QWORD *)(a1 + 264);
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 39);
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_DWORD *)(a1 + 260) = 0;
  --*(_DWORD *)(v7 + 1544);
  --*(_DWORD *)(v4 + 1544);
  if ( (int)IsClearDelegationCaptureSupported(a1, a2, a3, a4) >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    v11 = *(_QWORD *)(v10 + 472);
    if ( *(_QWORD *)(v11 + 160) == a1 )
    {
      ClearDelegationCapture(v11, v10, v8, v9);
    }
  }
  if ( *(_DWORD *)(v4 + 1544) )
  {
    return 0;
  }
  anonymous_namespace_::ScrubDelegateThread(v4);
  return 1;
}
