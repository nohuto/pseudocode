/*
 * XREFs of ExpressWaitForPendingTransactions @ 0x14000A0B4
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x14000A690 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x140026760 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciFunctionLevelDeviceReset @ 0x140059AC8 (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     PciDevice_Delay @ 0x140004A78 (PciDevice_Delay.c)
 *     ExpressCheckForPendingTransactions @ 0x140009B80 (ExpressCheckForPendingTransactions.c)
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
      break;
    PciDevice_Delay(*(_QWORD *)(v1 + 8), 5LL);
    a1 = v1;
  }
  return result;
}
