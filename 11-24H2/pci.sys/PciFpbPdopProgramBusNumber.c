/*
 * XREFs of PciFpbPdopProgramBusNumber
 * Callers:
 *     PciFpbPdopUpdateHardware
 * Callees:
 *     PciFpbPdopWriteDescriptor
 *     PciFpbPdoWriteCapabilityByOffset
 */

__int64 __fastcall PciFpbPdopProgramBusNumber(__int64 *a1, __int64 a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(unsigned __int8 *)(*a1 + 1360) << 8;
  PciFpbPdoWriteCapabilityByOffset(a1, 0xCu, 4u, &v5);
  return PciFpbPdopWriteDescriptor((__int64)a1, 0LL, a2);
}
