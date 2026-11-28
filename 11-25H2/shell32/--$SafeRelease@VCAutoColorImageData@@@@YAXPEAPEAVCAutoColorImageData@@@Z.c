/*
 * XREFs of ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180151104
 * Callers:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180150DF4 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x180150E50 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z @ 0x180223848 (-GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CAutoColorImageData>(CAutoColorImageData **a1)
{
  CAutoColorImageData *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CAutoColorImageData::Release(v1);
  return (int)v1;
}
