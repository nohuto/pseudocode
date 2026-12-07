/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     _tlgEnableCallback
 * Callees:
 *     LookUpTableFlushComplete
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_180764848) )
  {
    for ( i = qword_180764850; i; i = *(_QWORD *)(i + 336) )
    {
      LookUpTableFlushComplete(i);
    }
    ReleaseSRWLockExclusive(&stru_180764848);
  }
}
