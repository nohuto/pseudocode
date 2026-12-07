/*
 * XREFs of SepDeReferenceSharedSidEntries
 * Callers:
 *     SepFreeTokenCapabilities
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlRemoveEntryHashTable
 *     SepFindSharedSidEntry
 */

void __fastcall SepDeReferenceSharedSidEntries(unsigned int **a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v4; // rbp
  unsigned __int64 *v5; // rsi
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY SharedSidEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rdi
  __int64 v11; // rcx
  volatile signed __int64 *v12; // rdi

  CurrentThread = KeGetCurrentThread();
  v4 = a2;
  --CurrentThread->KernelApcDisable;
  v5 = (unsigned __int64 *)g_SepSidMapping;
  v6 = KeAbPreAcquire(g_SepSidMapping, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v5, (char *)v6, (__int64)v5);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  if ( (_DWORD)v4 )
  {
    v8 = v4;
    do
    {
      SharedSidEntry = SepFindSharedSidEntry(*a1);
      v10 = SharedSidEntry;
      v11 = _InterlockedDecrement64((volatile signed __int64 *)&SharedSidEntry[1]);
      if ( v11 <= 0 )
      {
        if ( v11 )
        {
          __fastfail(0xEu);
        }
        if ( RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(g_SepSidMapping + 8), SharedSidEntry, 0LL) )
        {
          ExFreePoolWithTag(v10, 0);
        }
      }
      a1 += 2;
      --v8;
    }
    while ( v8 );
  }
  v12 = (volatile signed __int64 *)g_SepSidMapping;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)g_SepSidMapping, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v12);
  }
  KeAbPostRelease((ULONG_PTR)v12);
  KeLeaveCriticalRegion();
}
