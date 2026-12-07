/*
 * XREFs of RaidAdjustDeferredQueueDepth
 * Callers:
 *     RaidInitializeDeferredQueue
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaidAdjustDeferredQueueDepth(unsigned __int16 *a1)
{
  unsigned int i; // edi
  int v3; // ecx
  _SLIST_ENTRY *Pool; // rax

  if ( *a1 < 0xAu )
  {
    for ( i = 0; ; ++i )
    {
      v3 = *a1;
      if ( i >= 10 - v3 )
      {
        break;
      }
      Pool = (_SLIST_ENTRY *)RaidAllocatePool(POOL_FLAG_NON_PAGED, a1[1], 0x66446152u, *((void **)a1 + 5));
      if ( !Pool )
      {
        *a1 += i;
        return 3221225495LL;
      }
      LODWORD(Pool[1].Next) = 134684675;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)a1 + 5, Pool);
    }
    *a1 = i + v3;
  }
  return 0LL;
}
