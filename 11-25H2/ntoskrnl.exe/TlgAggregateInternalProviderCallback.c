/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     LookUpTableFlushComplete
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rax
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 )
  {
    v4 = KeAbPreAcquire((__int64)&qword_140EF01D8, 0LL, 1LL);
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140EF01D8, 0LL) )
    {
      if ( v4 )
      {
        KeAbPostReleaseEx((ULONG_PTR)&qword_140EF01D8, (ULONG_PTR)v4);
      }
    }
    else
    {
      if ( v4 )
      {
        *((_BYTE *)v4 + 10) = 1;
      }
      for ( i = qword_140EF01E0; i; i = *(_QWORD *)(i + 352) )
      {
        LookUpTableFlushComplete(i);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140EF01D8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140EF01D8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140EF01D8);
    }
  }
}
