/*
 * XREFs of ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::ShellMode::ShellModeConfig *__fastcall SystemSettings::ShellMode::ShellModeConfig::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeConfig *this,
        char a2)
{
  SystemSettings::ShellMode::ShellModePreference::~ShellModePreference(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
