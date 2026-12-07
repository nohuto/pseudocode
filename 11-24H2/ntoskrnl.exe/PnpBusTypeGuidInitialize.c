/*
 * XREFs of PnpBusTypeGuidInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExAllocatePool2
 */

__int64 PnpBusTypeGuidInitialize()
{
  __int64 result; // rax

  PnpBusTypeGuidCountMax = 16;
  PnpBusTypeGuidArray = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'uspP');
  if ( PnpBusTypeGuidArray )
  {
    PnpBusTypeGuidCount = 0;
    PnpBusTypeGuidLock.Event.Header.WaitListHead.Blink = &PnpBusTypeGuidLock.Event.Header.WaitListHead;
    PnpBusTypeGuidLock.Event.Header.WaitListHead.Flink = &PnpBusTypeGuidLock.Event.Header.WaitListHead;
    result = 0LL;
    PnpBusTypeGuidLock.Count = 1;
    PnpBusTypeGuidLock.Owner = 0LL;
    PnpBusTypeGuidLock.Contention = 0;
    LOWORD(PnpBusTypeGuidLock.Event.Header.Lock) = 1;
    PnpBusTypeGuidLock.Event.Header.Size = 6;
    PnpBusTypeGuidLock.Event.Header.SignalState = 0;
  }
  else
  {
    PnpBusTypeGuidCountMax = 0;
    return 3221225626LL;
  }
  return result;
}
