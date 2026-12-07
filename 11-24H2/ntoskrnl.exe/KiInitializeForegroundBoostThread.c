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

__int64 __fastcall KiInitializeForegroundBoostThread(struct _KTHREAD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = (unsigned int)a1->Process->ProcessFlags;
  if ( (result & 0x2000) != 0 )
  {
    result = *((unsigned int *)&a1->MiscFlags + 1);
    if ( (result & 8) == 0 && a1->Priority > 0 )
    {
      KiSetForegroundBoost((__int64)a1);
      result = KiComputeThreadPriority(a1, 0, 0);
      if ( (int)result > a1->Priority )
      {
        KiUpdateThreadPriority(0LL, v3, (__int64)a1, result, 0);
        return KiUpdateSharedReadyQueueAffinityThread(0LL, (__int64)a1);
      }
    }
  }
  return result;
}
