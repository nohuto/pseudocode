/*
 * XREFs of ??_EVirtualDesktopCollection@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopCollection@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

VirtualDesktopCollection *__fastcall VirtualDesktopCollection::`vector deleting destructor'(
        VirtualDesktopCollection *this,
        char a2)
{
  VirtualDesktopCollection::~VirtualDesktopCollection(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x150);
  }
  return this;
}
