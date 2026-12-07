/*
 * XREFs of HalpAcquireCmosSpinLockAndWait
 * Callers:
 *     HalpReadCmosTime
 *     HalpSetWakeAlarm
 *     HalpWriteCmosTime
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

char HalpAcquireCmosSpinLockAndWait()
{
  int v0; // ebx
  char result; // al

  HalpAcquireCmosSpinLock();
  v0 = 0;
  while ( 1 )
  {
    __outbyte(0x70u, 0xAu);
    result = __inbyte(0x71u);
    if ( result >= 0 )
    {
      break;
    }
    if ( ++v0 == 100 )
    {
      v0 = 0;
      HalpReleaseCmosSpinLock();
      HalpAcquireCmosSpinLock();
    }
  }
  return result;
}
