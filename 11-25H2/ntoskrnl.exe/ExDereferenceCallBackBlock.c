/*
 * XREFs of ExDereferenceCallBackBlock
 * Callers:
 *     DbgkLkmdRegisterCallback
 *     DbgkLkmdUnregisterCallback
 *     DbgkpLkmdFireCallbacks
 *     ExCallCallBack
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 *     KeUserModeCallback
 *     KiEnumerateCallback
 *     KiHandleBound
 *     PoIssueCoalescingNotification
 *     PoUnregisterCoalescingCallback
 *     PsCallImageNotifyRoutines
 *     PsInvokeWin32Callout
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 *     PspInitializeThunkContext
 *     PspSetCreateProcessNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall ExDereferenceCallBackBlock(signed __int64 *a1, _EX_RUNDOWN_REF *a2)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  _m_prefetchw(a1);
  v2 = *a1;
  while ( ((unsigned __int64)a2 ^ v2) < 0xF )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64(a1, v2 + 1, v2);
    if ( v3 == v2 )
    {
      return;
    }
  }
  ExReleaseRundownProtection_0(a2);
}
