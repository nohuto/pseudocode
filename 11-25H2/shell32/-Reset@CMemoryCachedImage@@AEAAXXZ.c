/*
 * XREFs of ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180150DF4
 * Callers:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x180150DD4 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180150F3C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?v_Reset@CMemoryCachedImage@@UEAAXXZ @ 0x180231D90 (-v_Reset@CMemoryCachedImage@@UEAAXXZ.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180500C60 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180507B10 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180151104 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x180151120 (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 296) = 0;
  *(_QWORD *)((char *)this + 596) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this, 1);
  SafeRelease<CAutoColorImageData>((char *)this + 584);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 604) = 0;
}
