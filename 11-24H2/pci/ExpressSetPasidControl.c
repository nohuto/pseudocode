/*
 * XREFs of ExpressSetPasidControl @ 0x14002CED0
 * Callers:
 *     ExpressDisablePasid @ 0x14002C710 (ExpressDisablePasid.c)
 *     ExpressEnableSvm @ 0x14002CA34 (ExpressEnableSvm.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressSetPasidControl(__int64 a1, char a2, char a3, char a4)
{
  int v4; // r8d
  __int16 v8; // ax
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v10) = a3;
  v4 = *(unsigned __int16 *)(a1 + 288);
  v10 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v10, v4 + 6, 2u);
  v8 = v10 & 0xFFF8;
  v10 &= 0xFFF8u;
  if ( a2 )
  {
    v8 |= 1u;
    v10 = v8;
  }
  if ( a4 )
    v10 = v8 | 4;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v10, *(unsigned __int16 *)(a1 + 288) + 6, 2u);
  return 0LL;
}
