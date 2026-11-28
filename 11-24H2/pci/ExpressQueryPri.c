/*
 * XREFs of ExpressQueryPri @ 0x14002CC70
 * Callers:
 *     ExpressDisablePri @ 0x14002C754 (ExpressDisablePri.c)
 *     ExpressEnablePri @ 0x14002C918 (ExpressEnablePri.c)
 *     ExpressReadEnabledSvmCapabilities @ 0x14002CD3C (ExpressReadEnabledSvmCapabilities.c)
 *     PciIommuBusInterface_GetSvmCapabilities @ 0x140061670 (PciIommuBusInterface_GetSvmCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressQueryPri(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, _BYTE *a5, _BYTE *a6)
{
  _BYTE *v6; // rbp
  _BYTE *v7; // rsi
  int v12; // r8d
  __int64 v13; // rcx
  __int64 result; // rax
  __int16 v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 v16; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = a6;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *v6 = 0;
  *v7 = 0;
  v12 = *(unsigned __int16 *)(a1 + 290);
  v13 = *(_QWORD *)(a1 + 8);
  v15 = 0;
  v16 = 0;
  PciReadDeviceConfig(v13, (unsigned __int8 *)&v15, v12 + 4, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v16, *(unsigned __int16 *)(a1 + 290) + 6, 2u);
  if ( (v15 & 1) != 0 )
    *a2 = 1;
  result = v16;
  if ( (v16 & 1) != 0 )
    *a3 = 1;
  if ( (result & 2) != 0 )
    *a4 = 1;
  if ( (result & 0x100) != 0 )
    *v6 = 1;
  if ( (result & 0x8000u) != 0LL )
    *v7 = 1;
  return result;
}
