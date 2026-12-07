/*
 * XREFs of BvgaReleaseLock
 * Callers:
 *     BvgaBitBlt
 *     BvgaDisplayString
 *     BvgaEnableBootDriver
 *     BvgaNotifyDisplayOwnershipLost
 *     BvgaSolidColorFill
 *     BvgaUpdateProgressBar
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void BvgaReleaseLock()
{
  unsigned __int64 v0; // rbx

  v0 = (unsigned __int8)BvgaOldIrql;
  KxReleaseSpinLock((volatile signed __int64 *)&BootDriverLock);
  if ( (unsigned __int8)v0 <= 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v0);
    }
    __writecr8(v0);
  }
}
