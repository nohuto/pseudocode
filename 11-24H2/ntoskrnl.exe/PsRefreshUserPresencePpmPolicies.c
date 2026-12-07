/*
 * XREFs of PsRefreshUserPresencePpmPolicies
 * Callers:
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     PsEnumProcesses
 */

unsigned __int8 __fastcall PsRefreshUserPresencePpmPolicies(char a1, char a2)
{
  unsigned __int8 result; // al

  result = 0;
  if ( !PspDisableWindowInFocusUserIdleQos )
  {
    if ( a1 || a2 )
    {
      result = 1;
    }
    if ( PspDisableWindowInFocusUserIdleQosByPolicy != result )
    {
      PspDisableWindowInFocusUserIdleQosByPolicy = result;
      return (unsigned __int8)PsEnumProcesses(
                                (__int64 (__fastcall *)(_QWORD *, __int64))PspRefreshProcessUserPresencePpmPolicyCallback,
                                0LL);
    }
  }
  return result;
}
