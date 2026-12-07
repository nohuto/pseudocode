/*
 * XREFs of BvgaAcquireLock
 * Callers:
 *     BvgaBitBlt
 *     BvgaDisplayString
 *     BvgaEnableBootDriver
 *     BvgaNotifyDisplayOwnershipLost
 *     BvgaSolidColorFill
 *     BvgaUpdateProgressBar
 * Callees:
 *     KeTestSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 */

void BvgaAcquireLock()
{
  unsigned __int8 CurrentIrql; // bl
  int v1; // edx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql <= 2u )
  {
    while ( !KeTestSpinLock(&BootDriverLock) )
    {
      ;
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v1) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
    }
  }
  KxAcquireSpinLock(&BootDriverLock);
  BvgaOldIrql = CurrentIrql;
}
