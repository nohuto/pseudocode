/*
 * XREFs of ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18022FE50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ @ 0x18022F9F8 (--1TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarGlommingLevel *__fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarGlommingLevel::~TaskbarGlommingLevel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
