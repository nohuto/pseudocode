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

  while ( LOWORD(stru_140E35EC0.Alignment) < 0x40u )
  {
    Pool = (_SLIST_ENTRY *)MiAllocatePool(0x40uLL, 0x90uLL);
    if ( !Pool )
    {
      _InterlockedExchange(&dword_140E35ED0, 32);
      return;
    }
    RtlpInterlockedPushEntrySList(&stru_140E35EC0, Pool);
  }
}
