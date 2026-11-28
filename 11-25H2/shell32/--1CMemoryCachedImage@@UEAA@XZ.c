/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x180150DD4
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x180600D18 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180150DF4 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
