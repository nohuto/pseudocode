/*
 * XREFs of PciIsFunctionLevelResetSupported @ 0x140074E70
 * Callers:
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x140060720 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 *     PciQuerySupportedResetTypes @ 0x1400749E8 (PciQuerySupportedResetTypes.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciIsFunctionLevelResetSupported(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  unsigned int v4; // edi
  int v5; // ecx
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int16 v9; // [rsp+4Ch] [rbp+14h]

  v1 = *(_QWORD *)(a1 + 216);
  v2 = *(_QWORD *)(a1 + 144);
  v8 = 0;
  v9 = 0;
  v4 = -1073741637;
  v7 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 48) & 0x10000000) != 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 59)
    && (PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, *(unsigned __int8 *)(a1 + 59), 6u), (v8 & 0x1000000) != 0) )
  {
    return 0;
  }
  else if ( v1 )
  {
    v5 = *(unsigned __int16 *)(v1 + 260);
    if ( (_WORD)v5 )
    {
      if ( !*(_DWORD *)(a1 + 36) && *(_QWORD *)(v2 + 144) && (*(_DWORD *)(a1 + 1688) & 0x800000) == 0 )
      {
        PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v7, v5 + 4, 2u);
        return (v7 & 0xFF00) != 0 ? 0xC00000BB : 0;
      }
    }
  }
  return v4;
}
