/*
 * XREFs of MiReplenishTransitionPageHeatList
 * Callers:
 *     MmAccessFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     MiAllocatePool
 *     RtlpInterlockedPushEntrySList
 */

void MiReplenishTransitionPageHeatList()
{
  _SLIST_ENTRY *Pool; // rax

  while ( LOWORD(stru_140E35DC0.Alignment) < 0x40u )
  {
    Pool = (_SLIST_ENTRY *)MiAllocatePool(0x40uLL, 0x90uLL, 1816685901);
    if ( !Pool )
    {
      _InterlockedExchange(&dword_140E35DD0, 32);
      return;
    }
    RtlpInterlockedPushEntrySList(&stru_140E35DC0, Pool);
  }
}
