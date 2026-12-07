/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     LookUpTableFlushComplete
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  const __m128i *i; // rbx

  if ( a2 == 2 && a4 == 32 && ExTryAcquirePushLockExclusiveEx(&PushLock, 0) )
  {
    for ( i = (const __m128i *)qword_14006FCC0; i; i = (const __m128i *)i[22].m128i_i64[0] )
    {
      LookUpTableFlushComplete(i);
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
  }
}
