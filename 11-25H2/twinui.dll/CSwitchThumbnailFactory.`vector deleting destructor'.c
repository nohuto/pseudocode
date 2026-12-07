/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchThumbnailFactory@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailFactory::~CSwitchThumbnailFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
