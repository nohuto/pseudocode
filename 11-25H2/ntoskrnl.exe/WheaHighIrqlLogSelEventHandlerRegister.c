/*
 * XREFs of WheaHighIrqlLogSelEventHandlerRegister
 * Callers:
 *     <none>
 * Callees:
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

BOOLEAN WheaHighIrqlLogSelEventHandlerRegister(PFN_WHEA_HIGH_IRQL_LOG_SEL_EVENT_HANDLER Handler, PVOID Context)
{
  __int32 v3; // r9d
  int v4; // r10d
  __int64 v5; // r11

  if ( (_DWORD)WheapHighIrqlLogSelHandler )
  {
    LOBYTE(v4) = 0;
  }
  else
  {
    WheapHighIrqlLogSelEventHandlerAcquireLock(1);
    if ( (_DWORD)WheapHighIrqlLogSelHandler == v3 )
    {
      *((_QWORD *)&WheapHighIrqlLogSelHandler + 1) = Handler;
      qword_140EF90F0 = v5;
      LODWORD(WheapHighIrqlLogSelHandler) = v4;
    }
    else
    {
      LOBYTE(v4) = v3;
    }
    _InterlockedExchange((_DWORD *)&WheapHighIrqlLogSelHandler + 1, v3);
  }
  return v4;
}
