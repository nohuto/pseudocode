/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x180157454
 * Callers:
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x1805EA3C1 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180157474 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
}
