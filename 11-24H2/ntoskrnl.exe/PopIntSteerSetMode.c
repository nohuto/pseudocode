/*
 * XREFs of PopIntSteerSetMode
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckCustomRun
 *     PpmCheckReInit
 */

__int64 __fastcall PopIntSteerSetMode(__int64 a1, int *a2, int a3)
{
  int v4; // eax

  if ( a3 != 4 )
  {
    return 3221225485LL;
  }
  if ( *a2 == 4 )
  {
    v4 = 1;
  }
  else
  {
    PpmIntSteerMode = *a2;
    v4 = 0;
  }
  PpmIntSteerDisabled = v4;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, (__int64)a2, 4);
  PpmCheckReInit();
  PpmCheckCustomRun(4);
  return 0LL;
}
