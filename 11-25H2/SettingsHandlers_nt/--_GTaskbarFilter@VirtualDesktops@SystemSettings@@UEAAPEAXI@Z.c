/*
 * XREFs of ??_GTaskbarFilter@VirtualDesktops@SystemSettings@@UEAAPEAXI@Z @ 0x180243EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ @ 0x180243960 (--1AltTabFilter@VirtualDesktops@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::VirtualDesktops::TaskbarFilter *__fastcall SystemSettings::VirtualDesktops::TaskbarFilter::`scalar deleting destructor'(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        char a2)
{
  SystemSettings::VirtualDesktops::AltTabFilter::~AltTabFilter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
