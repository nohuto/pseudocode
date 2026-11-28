/*
 * XREFs of ExpressSaveLtrCapability @ 0x140014470
 * Callers:
 *     ExpressInitializeLtrValue @ 0x140083344 (ExpressInitializeLtrValue.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSaveLtrCapability(__int64 a1, unsigned __int8 *a2, char a3)
{
  if ( a3 )
  {
    *(_BYTE *)(a1 + 2438) = 1;
    *(_QWORD *)(a1 + 2440) = *(_QWORD *)a2;
  }
  else
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 2436), 8u);
  }
  return 0LL;
}
