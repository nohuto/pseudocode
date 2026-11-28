/*
 * XREFs of ExpressSetAtsControl @ 0x14002CDDC
 * Callers:
 *     ExpressDisableSvm @ 0x14002C7B0 (ExpressDisableSvm.c)
 *     ExpressEnableSvm @ 0x14002C994 (ExpressEnableSvm.c)
 *     PciAtsInterface_SetAts @ 0x140060120 (PciAtsInterface_SetAts.c)
 *     PciVirtualization_EnableVirtualization @ 0x140066940 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressSetAtsControl(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  *(_WORD *)a2 = *(_WORD *)a2 & 0x7FE0 | (a3 << 15);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a2, (unsigned int)*(unsigned __int16 *)(a1 + 274) + 6, 2u);
}
