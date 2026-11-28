/*
 * XREFs of ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x180108CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ @ 0x180108B70 (--1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ShellMode::ShellModeConfig *__fastcall SystemSettings::ShellMode::ShellModeConfig::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeConfig *this,
        char a2)
{
  SystemSettings::ShellMode::ShellModePreference::~ShellModePreference(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
