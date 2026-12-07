/*
 * XREFs of ??_GShellPositionerManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EShellPositionerManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1ShellPositionerManager@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ShellPositionerManager *__fastcall ShellPositionerManager::`scalar deleting destructor'(
        ShellPositionerManager *this,
        char a2)
{
  ShellPositionerManager::~ShellPositionerManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
