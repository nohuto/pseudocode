/*
 * XREFs of ExpressSetAtsControl
 * Callers:
 *     ExpressDisableSvm
 *     ExpressEnableSvm
 *     PciAtsInterface_SetAts
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     PciWriteDeviceConfig
 */

int __fastcall ExpressSetAtsControl(__int64 a1, unsigned __int8 *a2, unsigned __int8 a3)
{
  *(_WORD *)a2 = *(_WORD *)a2 & 0x7FE0 | (a3 << 15);
  return PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), a2, *(unsigned __int16 *)(a1 + 274) + 6, 2u);
}
