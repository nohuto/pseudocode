/*
 * XREFs of RtlInitializeExtendedContext
 * Callers:
 *     PsspInitializeContextOrExtendedContext
 * Callees:
 *     RtlInitializeExtendedContext2
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlInitializeExtendedContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT_EX *ContextEx)
{
  ULONG64 v6; // rbx
  NTSTATUS result; // eax
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  v8 = 0;
  result = RtlpValidateContextFlags2(ContextFlags, &v8, &SharedUserData.XState.EnabledFeatures);
  if ( result >= 0 )
  {
    if ( (v8 & 2) != 0 )
    {
      v6 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
    }
    return RtlInitializeExtendedContext2(Context, ContextFlags, ContextEx, v6);
  }
  return result;
}
