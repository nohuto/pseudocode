/*
 * XREFs of PciRequirementFromBar @ 0x14001772C
 * Callers:
 *     PciType1_GetRequirements @ 0x1400172E0 (PciType1_GetRequirements.c)
 *     PciGetRequirementsForVfs @ 0x140019BB0 (PciGetRequirementsForVfs.c)
 *     PciType0_GetRequirements @ 0x1400205C0 (PciType0_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x140031FA0 (PciType2_GetRequirements.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x14007ED28 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x140017858 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromBar(unsigned int a1, unsigned int a2, __int64 a3, char *a4)
{
  __int64 v4; // rbp
  char v7; // si
  UCHAR v8; // di
  __int64 v9; // rcx
  ULONGLONG LengthFromBar; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v11; // r10
  __int64 v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx

  v4 = a2;
  v7 = 0;
  if ( a4 )
    *a4 = 0;
  if ( (a1 & 0xFFFFFFFE) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      *(_BYTE *)(a3 + 1) = 1;
      v8 = 1;
      *(_WORD *)(a3 + 4) = 305;
    }
    else
    {
      *(_BYTE *)(a3 + 1) = 3;
      v8 = 3;
      *(_WORD *)(a3 + 4) = 128;
      if ( (a1 & 8) != 0 )
        *(_WORD *)(a3 + 4) = 132;
    }
    *(_BYTE *)(a3 + 2) = 1;
    if ( v8 != 3 || (v9 = a2, (a1 & 6) != 4) )
      v9 = 0LL;
    LengthFromBar = PciGetLengthFromBar(v9, a1);
    v13 = v12;
    if ( v8 == 3 )
    {
      v14 = v12 & 6;
      if ( v14 == 4 )
      {
        v7 = 1;
        v13 = (v4 << 32) | v12;
      }
      else if ( v14 == 2 )
      {
        v13 = v12 & 0xFFFFF;
      }
    }
    if ( RtlIoEncodeMemIoResource(v11, v8, LengthFromBar, LengthFromBar, 0LL, v13 | (LengthFromBar - 1)) < 0 )
      return 3221225473LL;
    if ( a4 )
      *a4 = v7;
  }
  else
  {
    *(_WORD *)a3 = 0;
    *(_WORD *)(a3 + 4) = 0;
  }
  return 0LL;
}
