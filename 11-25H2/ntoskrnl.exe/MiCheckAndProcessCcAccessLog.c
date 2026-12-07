/*
 * XREFs of MiCheckAndProcessCcAccessLog
 * Callers:
 *     MiDeletePartitionResources
 *     MiEmptyAccessLogs
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     MiQueuePageAccessLog
 *     MiReturnCcAccessLog
 */

void __fastcall MiCheckAndProcessCcAccessLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdx

  if ( *(_QWORD *)(a1 + 17408) )
  {
    v4 = _InterlockedExchange64((volatile __int64 *)(a1 + 17408), 0LL);
    if ( v4 )
    {
      if ( a2 - *(_QWORD *)(v4 + 16) > (unsigned __int64)PfKernelGlobals || (a3 & 1) != 0 )
      {
        MiQueuePageAccessLog(a1, v4);
      }
      else
      {
        MiReturnCcAccessLog(a1, v4, 0);
      }
    }
  }
}
