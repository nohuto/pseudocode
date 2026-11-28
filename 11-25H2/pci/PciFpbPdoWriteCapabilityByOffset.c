/*
 * XREFs of PciFpbPdoWriteCapabilityByOffset @ 0x140011170
 * Callers:
 *     PciFpbPdoEnableFpbMechanisms @ 0x1400107CC (PciFpbPdoEnableFpbMechanisms.c)
 *     PciFpbPdopProgramBusNumber @ 0x140010D68 (PciFpbPdopProgramBusNumber.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     memmove @ 0x140034480 (memmove.c)
 */

__int64 __fastcall PciFpbPdoWriteCapabilityByOffset(__int64 *a1, unsigned int a2, unsigned int a3, void *a4)
{
  memmove((char *)a1 + a2 + 16, a4, a3);
  return PciWriteDeviceConfig(*a1, (unsigned __int8 *)a4, a2 + *(unsigned __int8 *)(*a1 + 65), a3);
}
