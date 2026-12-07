/*
 * XREFs of MiSplitBitmapPages
 * Callers:
 *     MiExpandPtes
 *     MiExtendDynamicBitMap
 *     MiInitializeSystemImageRegion
 *     MiMarkRetpolineBits
 *     MiSplitMirrorBitMap
 *     MiSplitPfnBitMaps
 *     MxMarkActiveDriverBits
 * Callees:
 *     MiMakeZeroedPageTables
 *     MiReduceSystemRegionType
 */

__int64 __fastcall MiSplitBitmapPages(unsigned int a1)
{
  unsigned int v1; // eax
  unsigned __int64 v2; // r10
  __int64 v3; // r11
  int v4; // r9d
  int v5; // r8d
  int v7; // ecx

  v1 = MiReduceSystemRegionType(a1);
  v5 = v4 != 0 ? 4640 : 544;
  if ( v1 == 8 )
  {
    goto LABEL_2;
  }
  if ( v1 > 0xF || (v7 = 57552, !_bittest(&v7, v1)) )
  {
    if ( (v5 & 0x1000) == 0 )
    {
      v5 |= 1u;
      return MiMakeZeroedPageTables(
               ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
               (((v2 + ((unsigned __int64)(v3 - 1) >> 3)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
               v5,
               8);
    }
  }
  if ( v1 == 4 )
  {
LABEL_2:
    v5 |= 0x10u;
  }
  return MiMakeZeroedPageTables(
           ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           (((v2 + ((unsigned __int64)(v3 - 1) >> 3)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
           v5,
           8);
}
