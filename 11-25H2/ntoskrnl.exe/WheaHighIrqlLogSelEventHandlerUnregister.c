/*
 * XREFs of WheaHighIrqlLogSelEventHandlerUnregister
 * Callers:
 *     <none>
 * Callees:
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

void WheaHighIrqlLogSelEventHandlerUnregister(void)
{
  __int64 v0; // r9

  if ( (_DWORD)WheapHighIrqlLogSelHandler )
  {
    WheapHighIrqlLogSelEventHandlerAcquireLock(1);
    *((_QWORD *)&WheapHighIrqlLogSelHandler + 1) = v0;
    qword_140EF90F0 = v0;
    LODWORD(WheapHighIrqlLogSelHandler) = v0;
    _InterlockedExchange((_DWORD *)&WheapHighIrqlLogSelHandler + 1, v0);
  }
}
