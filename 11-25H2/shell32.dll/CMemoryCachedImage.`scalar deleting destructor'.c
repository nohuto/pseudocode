/*
 * XREFs of ??_GCMemoryCachedImage@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 */

CMemoryCachedImage *__fastcall CMemoryCachedImage::`scalar deleting destructor'(CMemoryCachedImage *this, char a2)
{
  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x260);
  }
  return this;
}
