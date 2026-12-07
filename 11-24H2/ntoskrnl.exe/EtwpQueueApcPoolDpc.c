/*
 * XREFs of EtwpQueueApcPoolDpc
 * Callers:
 *     EtwpQueueApc
 * Callees:
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeInsertQueueDpc
 */

__int64 __fastcall EtwpQueueApcPoolDpc(
        char *SystemArgument1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int Number; // edx

  if ( _interlockedbittestandset((volatile signed __int32 *)SystemArgument1 + 40, 1u) )
  {
    return 3221227272LL;
  }
  if ( !ExAcquireRundownProtectionCacheAwareEx(
          *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)SystemArgument1 + 1360LL) + 704LL)
                                         + 8LL * **(unsigned int **)SystemArgument1),
          1u) )
  {
    return 3221225473LL;
  }
  *((_QWORD *)SystemArgument1 + 6) = a5;
  *((_QWORD *)SystemArgument1 + 7) = a6;
  *((_QWORD *)SystemArgument1 + 8) = a7;
  *((_QWORD *)SystemArgument1 + 11) = a2;
  *((_QWORD *)SystemArgument1 + 9) = a3;
  *((_QWORD *)SystemArgument1 + 10) = a4;
  Number = KeGetCurrentPrcb()->Number;
  if ( !*((_QWORD *)SystemArgument1 + 19) )
  {
    *((_WORD *)SystemArgument1 + 49) = Number + 2048;
  }
  if ( KeInsertQueueDpc((PRKDPC)(SystemArgument1 + 96), SystemArgument1, 0LL) )
  {
    return 0LL;
  }
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)SystemArgument1 + 1360LL) + 704LL)
                                   + 8LL * **(unsigned int **)SystemArgument1),
    1u);
  return 3221225626LL;
}
