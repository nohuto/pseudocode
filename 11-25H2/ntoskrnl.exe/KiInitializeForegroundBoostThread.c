/*
 * XREFs of KiInitializeForegroundBoostThread
 * Callers:
 *     KeStartThread
 * Callees:
 *     KiComputeThreadPriority
 *     KiSetForegroundBoost
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateThreadPriority
 */

__int64 __fastcall KiInitializeForegroundBoostThread(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  char v4; // r8

  result = *(unsigned int *)(*(_QWORD *)(a1 + 544) + 136LL);
  if ( (result & 0x2000) != 0 )
  {
    result = *(unsigned int *)(a1 + 120);
    if ( (result & 8) == 0 && *(char *)(a1 + 195) > 0 )
    {
      KiSetForegroundBoost(a1);
      result = KiComputeThreadPriority(a1, 0, 0);
      if ( (int)result > *(char *)(a1 + 195) )
      {
        KiUpdateThreadPriority(0LL, v3, a1, result, v4);
        return KiUpdateSharedReadyQueueAffinityThread(0LL, a1);
      }
    }
  }
  return result;
}
