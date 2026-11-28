/*
 * XREFs of PciDeviceEnableAtomics @ 0x14001AC78
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciDeviceQueryAtomics @ 0x14001AD20 (PciDeviceQueryAtomics.c)
 */

__int64 __fastcall PciDeviceEnableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+38h] [rbp+10h] BYREF
  __int16 v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v4 = 0;
  v3 = 0;
  result = PciDeviceQueryAtomics(a1, &v3);
  if ( (int)result >= 0 )
  {
    if ( v3 && (PciReadDeviceConfig(v1, (unsigned __int8 *)&v5, 4u, 2u), (v5 & 4) != 0) )
    {
      PciReadDeviceConfig(v1, (unsigned __int8 *)&v4, *(unsigned __int8 *)(v1 + 64) + 40, 2u);
      v4 |= 0x40u;
      PciWriteDeviceConfig(v1, (unsigned __int8 *)&v4, *(unsigned __int8 *)(v1 + 64) + 40, 2u);
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
