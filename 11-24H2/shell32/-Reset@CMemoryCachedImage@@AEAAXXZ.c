/*
 * XREFs of ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180157474
 * Callers:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x180157454 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1801575BC (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180211DC8 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1802343F0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ?v_Reset@CMemoryCachedImage@@UEAAXXZ @ 0x180235350 (-v_Reset@CMemoryCachedImage@@UEAAXXZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804F3370 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180157784 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z @ 0x1801577A0 (-ReleaseImageResources@CMemoryCachedImage@@QEAAX_N@Z.c)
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
