/*
 * XREFs of ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18022FD90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ @ 0x18022F878 (--1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::ShoulderTapAudio *__fastcall SystemSettings::Taskbar::ShoulderTapAudio::`scalar deleting destructor'(
        SystemSettings::Taskbar::ShoulderTapAudio *this,
        char a2)
{
  SystemSettings::Taskbar::ShoulderTapAudio::~ShoulderTapAudio(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
