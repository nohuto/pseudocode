/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x180500CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 */

CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  CTranscodedImage::~CTranscodedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xB38);
  return this;
}
