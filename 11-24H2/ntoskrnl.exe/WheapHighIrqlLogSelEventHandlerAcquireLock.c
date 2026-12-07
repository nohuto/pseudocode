/*
 * XREFs of WheapHighIrqlLogSelEventHandlerAcquireLock
 * Callers:
 *     WheaHighIrqlLogSelEventHandlerRegister
 *     WheaHighIrqlLogSelEventHandlerUnregister
 *     WheapLogIpmiSELEvent
 * Callees:
 *     <none>
 */

char __fastcall WheapHighIrqlLogSelEventHandlerAcquireLock(char a1)
{
  char v1; // dl

  v1 = 0;
  while ( _InterlockedCompareExchange((_DWORD *)&WheapHighIrqlLogSelHandler + 1, 1, 0) )
  {
    if ( !a1 )
    {
      return v1;
    }
  }
  return 1;
}
