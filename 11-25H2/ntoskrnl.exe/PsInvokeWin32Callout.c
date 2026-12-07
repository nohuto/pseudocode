/*
 * XREFs of PsInvokeWin32Callout
 * Callers:
 *     ExpWin32DeleteProcedure
 *     ExpWin32OpenProcedure
 *     KiSystemCall64
 *     NtAddAtomEx
 *     NtDeleteAtom
 *     NtFindAtom
 *     NtQueryInformationAtom
 *     NtSetSystemInformation
 *     PopInvokeWin32CalloutWithWatchdog
 *     PspEnsureGuiThreadAndBatchFlush
 *     PspQueryProcessInterferenceCountCallback
 *     PspSetProcessTimerDelayForWin32
 *     PspShutdownCsrProcess
 *     PsRemoveDeepFreezeOptimizations
 *     SeCaptureAtomTableCallout
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     PspUpdateCalloutParameters
 *     PsSessionGetWin32Callouts
 */

__int64 __fastcall PsInvokeWin32Callout(int a1, __int128 *a2, int a3, __int64 a4)
{
  __int64 v4; // rbp
  __int128 *v5; // rbx
  _RTL_RUN_ONCE *Win32Callouts; // rsi
  _EX_RUNDOWN_REF *v7; // rdi
  unsigned int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1;
  DWORD2(v10) = 0;
  v5 = a2;
  *(_QWORD *)&v10 = 0LL;
  if ( !a2 )
  {
    v5 = &v10;
    v10 = 0LL;
  }
  if ( !(unsigned int)PspUpdateCalloutParameters(a1, (__int64)v5, a3, a4) )
  {
    return 3221225485LL;
  }
  Win32Callouts = PsSessionGetWin32Callouts();
  v7 = ExReferenceCallBackBlock((signed __int64 *)Win32Callouts);
  if ( v7 )
  {
    v8 = guard_dispatch_icall_no_overrides(v7[2].Count, v4, v5);
    ExDereferenceCallBackBlock((signed __int64 *)Win32Callouts, v7);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}
