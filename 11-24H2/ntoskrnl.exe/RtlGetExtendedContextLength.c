/*
 * XREFs of RtlGetExtendedContextLength
 * Callers:
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspAllocateThread
 *     PspGetContextThreadInternal
 *     PspGetSetContextInternal
 *     PspSetContextState
 *     PspSetContextThreadInternal
 *     RtlUnwindEx
 * Callees:
 *     RtlGetExtendedContextLength3
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlGetExtendedContextLength(ULONG ContextFlags, PULONG ContextLength)
{
  unsigned __int64 v3; // rbx
  NTSTATUS result; // eax
  int v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  v6 = 0;
  result = RtlpValidateContextFlags2(ContextFlags, &v6, &SharedUserData.XState.EnabledFeatures);
  if ( result >= 0 )
  {
    if ( (v6 & 2) != 0 )
    {
      v3 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures;
    }
    return RtlGetExtendedContextLength3(ContextFlags, ContextLength, v3, 0xFFFFF780000003D8uLL);
  }
  return result;
}
