/*
 * XREFs of TppJobpValidateJob
 * Callers:
 *     TpReleaseJobNotification
 *     TpWaitForJobNotification
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

__int64 __fastcall TppJobpValidateJob(__int64 a1, int a2)
{
  __int64 v2; // r9

  if ( a1
    && TppValidateCleanupGroupMember(a1 + 72, a2)
    && *(__int64 (__fastcall ***)())(v2 + 80) == TppJobpCleanupGroupMemberVFuncs
    && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return 1LL;
  }
  if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
