/*
 * XREFs of SubscribeEdpEnabledStateChange @ 0x180102320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SubscribeEdpEnabledStateChange(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *CallbackContext; // rax
  _QWORD *v7; // rbx
  NTSTATUS v8; // edi
  PVOID SubscriptionHandle; // [rsp+68h] [rbp+20h] BYREF

  SubscriptionHandle = 0LL;
  CallbackContext = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  v7 = CallbackContext;
  if ( CallbackContext )
  {
    *CallbackContext = a1;
    CallbackContext[1] = a2;
    v8 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
           0,
           RtlpEdpEnabledStateChangedCallback,
           CallbackContext,
           0LL,
           0,
           0);
    if ( v8 >= 0 )
    {
      v7[2] = SubscriptionHandle;
      *a3 = v7;
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
