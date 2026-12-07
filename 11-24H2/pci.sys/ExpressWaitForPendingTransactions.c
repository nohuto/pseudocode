/*
 * XREFs of ExpressWaitForPendingTransactions
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciFunctionLevelDeviceReset
 *     PciPowerDownDeviceByPolicy
 * Callees:
 *     ExpressCheckForPendingTransactions
 *     PciDevice_Delay
 */

bool __fastcall ExpressWaitForPendingTransactions(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int i; // ebx
  bool result; // al

  v1 = a1;
  for ( i = 1; ; ++i )
  {
    result = ExpressCheckForPendingTransactions(a1);
    if ( !result || i >= 0xA )
    {
      break;
    }
    PciDevice_Delay(*(_QWORD *)(v1 + 8), 5u);
    a1 = v1;
  }
  return result;
}
