/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x1803A7760
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x1801617F0 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x1803A75C8 (--1CThumbnailAdornerFactory@@EEAA@XZ.c)
 */

CThumbnailAdornerFactory *__fastcall CThumbnailAdornerFactory::`vector deleting destructor'(
        CThumbnailAdornerFactory *this,
        char a2)
{
  CThumbnailAdornerFactory::~CThumbnailAdornerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
