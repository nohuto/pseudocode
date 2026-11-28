/*
 * XREFs of PciIsThunderboltDevice @ 0x14001A55C
 * Callers:
 *     PciType0_GetRequirements @ 0x1400205C0 (PciType0_GetRequirements.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciIsThunderboltDeviceCallback @ 0x14001D088 (PciIsThunderboltDeviceCallback.c)
 */

char __fastcall PciIsThunderboltDevice(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rbx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x28u) )
    return 1;
  v1 = *(_QWORD *)(a1 + 216);
  if ( v1 )
  {
    if ( *(_WORD *)(v1 + 2448) )
      return 1;
  }
  v2 = *(_QWORD *)(a1 + 208);
  if ( v2 )
  {
    if ( *(_WORD *)(v2 + 44) )
      return 1;
  }
  v3 = *(_QWORD *)(a1 + 144);
  v5 = 0;
  while ( *(_QWORD *)(v3 + 144) )
  {
    if ( (int)PciIsThunderboltDeviceCallback(v3, &v5) < 0 )
      return 0;
    v3 = *(_QWORD *)(v3 + 104);
  }
  return v5;
}
