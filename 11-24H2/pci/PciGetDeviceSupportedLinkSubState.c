/*
 * XREFs of PciGetDeviceSupportedLinkSubState @ 0x14007E288
 * Callers:
 *     PciDeviceAssembleCustomProperties @ 0x14007BE7C (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x14007CAEC (PciBridgeAssembleCustomProperties.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciGetDeviceSupportedLinkSubState(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // edi
  unsigned __int16 v4; // ax
  int v5; // ebx
  __int64 v7; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  v9 = 0;
  if ( v1 )
  {
    v4 = *(_WORD *)(v1 + 2450);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 208);
    if ( !v7 )
      return v2;
    v4 = *(_WORD *)(v7 + 144);
  }
  if ( !v4 )
    return v2;
  v5 = v4;
  v8 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, v4 + 4, 4u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, v5 + 8, 4u);
  if ( (v8 & 0x10) != 0 )
  {
    if ( (v8 & 1) != 0 && (v9 & 1) != 0 )
      v2 = 2;
    if ( (v8 & 2) != 0 && (v9 & 2) != 0 )
      v2 |= 1u;
    if ( (v8 & 4) != 0 && (v9 & 4) != 0 )
      v2 |= 8u;
    if ( (v8 & 8) != 0 && (v9 & 2) != 0 )
      v2 |= 4u;
    return v2;
  }
  return 0LL;
}
