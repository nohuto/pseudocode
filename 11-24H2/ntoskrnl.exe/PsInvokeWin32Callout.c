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
  __int128 *v4; // rbx
  _RTL_RUN_ONCE *Win32Callouts; // rsi
  _EX_RUNDOWN_REF *v6; // rdi
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  DWORD2(v9) = 0;
  v4 = a2;
  *(_QWORD *)&v9 = 0LL;
  if ( !a2 )
  {
    v4 = &v9;
    v9 = 0LL;
  }
  if ( !(unsigned int)PspUpdateCalloutParameters(a1, (__int64)v4, a3, a4) )
  {
    return 3221225485LL;
  }
  Win32Callouts = PsSessionGetWin32Callouts();
  v6 = ExReferenceCallBackBlock((signed __int64 *)Win32Callouts);
  if ( v6 )
  {
    v7 = guard_dispatch_icall_no_overrides(v6[2].Count);
    ExDereferenceCallBackBlock((signed __int64 *)Win32Callouts, v6);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
