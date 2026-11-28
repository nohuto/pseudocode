/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x180500C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ @ 0x180150DF4 (-Reset@CMemoryCachedImage@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
