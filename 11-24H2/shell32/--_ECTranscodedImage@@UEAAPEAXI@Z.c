/*
 * XREFs of ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1804F33C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180211DC8 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTranscodedImage *__fastcall CTranscodedImage::`vector deleting destructor'(CTranscodedImage *this, char a2)
{
  CTranscodedImage::~CTranscodedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xAA8);
  return this;
}
