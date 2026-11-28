/*
 * XREFs of ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801D7560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D7048 (--1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ.c)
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
