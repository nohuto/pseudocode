/*
 * XREFs of ??_GThumbnailDeviceFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreationThreadDispatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ThumbnailDeviceFactory *__fastcall ThumbnailDeviceFactory::`scalar deleting destructor'(
        ThumbnailDeviceFactory *this,
        char a2)
{
  CreationThreadDispatcher::~CreationThreadDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
