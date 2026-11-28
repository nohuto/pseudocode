/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1801C27B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchThumbnailFactory@@UEAA@XZ @ 0x18004586C (--1CSwitchThumbnailFactory@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailFactory::~CSwitchThumbnailFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
