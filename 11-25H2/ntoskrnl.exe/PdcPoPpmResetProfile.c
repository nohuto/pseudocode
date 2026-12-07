/*
 * XREFs of PdcPoPpmResetProfile
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmReleaseLock
 */

char __fastcall PdcPoPpmResetProfile(__int64 a1, __int64 a2, int a3)
{
  char result; // al

  result = PpmProfileStatus;
  if ( (PpmProfileStatus & 2) == 0 )
  {
    if ( (_BYTE)a2 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
      PpmEnableProfile(a1);
      return PpmReleaseLock(&PpmPerfPolicyLock);
    }
    else
    {
      return PpmDisableProfile(a1, a2, a3);
    }
  }
  return result;
}
