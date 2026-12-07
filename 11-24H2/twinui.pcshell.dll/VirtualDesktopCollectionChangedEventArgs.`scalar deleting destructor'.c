/*
 * XREFs of ??_GVirtualDesktopCollectionChangedEventArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VirtualDesktopCollectionChangedEventArgs@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

VirtualDesktopCollectionChangedEventArgs *__fastcall VirtualDesktopCollectionChangedEventArgs::`scalar deleting destructor'(
        VirtualDesktopCollectionChangedEventArgs *this,
        char a2)
{
  VirtualDesktopCollectionChangedEventArgs::~VirtualDesktopCollectionChangedEventArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
