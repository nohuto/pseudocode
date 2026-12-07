/*
 * XREFs of ??_GTaskbarFilter@VirtualDesktops@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::VirtualDesktops::TaskbarFilter *__fastcall SystemSettings::VirtualDesktops::TaskbarFilter::`scalar deleting destructor'(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        char a2)
{
  SystemSettings::VirtualDesktops::AltTabFilter::~AltTabFilter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
