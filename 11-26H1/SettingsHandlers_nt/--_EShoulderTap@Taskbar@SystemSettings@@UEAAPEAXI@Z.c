/*
 * XREFs of ??_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801D7520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D6FC8 (--1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::ShoulderTap *__fastcall SystemSettings::Taskbar::ShoulderTap::`vector deleting destructor'(
        SystemSettings::Taskbar::ShoulderTap *this,
        char a2)
{
  SystemSettings::Taskbar::ShoulderTap::~ShoulderTap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
