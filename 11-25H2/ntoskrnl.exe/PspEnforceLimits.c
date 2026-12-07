/*
 * XREFs of PspEnforceLimits
 * Callers:
 *     PspJobTimeLimitsWork
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PspClearNoWakeChargeLimitNotification
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspGetNextJob
 */

__int64 *__fastcall PspEnforceLimits(char a1)
{
  __int64 *i; // rcx
  __int64 *result; // rax
  __int64 *v4; // rbx
  volatile signed __int32 *v5; // rcx
  __int64 v6[8]; // [rsp+30h] [rbp-58h] BYREF

  memset_0(v6, 0, sizeof(v6));
  _InterlockedIncrement(&PspEnforcementSequenceNumber);
  if ( !a1 )
  {
    PspClearNoWakeChargeLimitNotification();
  }
  for ( i = 0LL; ; i = v4 )
  {
    result = PspGetNextJob(i);
    v4 = result;
    if ( !result )
    {
      break;
    }
    if ( !result[163] )
    {
      v5 = (volatile signed __int32 *)(result + 194);
      if ( !a1 || (*v5 & 0x100000) != 0 )
      {
        _InterlockedAnd(v5, 0xFFEFFFFF);
        memset_0(v6, 0, sizeof(v6));
        PspEnumJobsAndProcessesInJobHierarchy(
          v4,
          PspEnforceLimitsJobPreCallback,
          PspEnforceLimitsJobPostCallback,
          (__int64 (__fastcall *)(__int64, __int64))PspEnforceLimitsProcessCallback,
          (unsigned __int64 *)v6,
          6);
      }
    }
  }
  return result;
}
