/*
 * XREFs of RtlInitializeExtendedContext
 * Callers:
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspGetContextThreadInternal
 *     PspSetContextState
 *     PspSetContextThreadInternal
 *     RtlUnwindEx
 * Callees:
 *     RtlInitializeExtendedContext2
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlInitializeExtendedContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT_EX *ContextEx)
{
  ULONG64 v6; // rbx
  NTSTATUS result; // eax
  int v8; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  v8 = 0;
  result = RtlpValidateContextFlags2(ContextFlags, &v8, &SharedUserData.XState.EnabledFeatures);
  if ( result >= 0 )
  {
    if ( (v8 & 2) != 0 )
    {
      v6 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
    }
    return RtlInitializeExtendedContext2(Context, ContextFlags, ContextEx, v6);
  }
  return result;
}
