/*
 * XREFs of ??_ECThumbnailAdornerFactory@@EEAAPEAXI@Z @ 0x18047E760
 * Callers:
 *     ?Release@CThumbnailAdornerFactory@@UEAAKXZ @ 0x180168AC0 (-Release@CThumbnailAdornerFactory@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CThumbnailAdornerFactory@@EEAA@XZ @ 0x18047E5C8 (--1CThumbnailAdornerFactory@@EEAA@XZ.c)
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
