/*
 * XREFs of ??_GDefenderProvider@WindowsDefender@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DefenderProvider@WindowsDefender@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::WindowsDefender::DefenderProvider *__fastcall SystemSettings::WindowsDefender::DefenderProvider::`scalar deleting destructor'(
        SystemSettings::WindowsDefender::DefenderProvider *this,
        char a2)
{
  SystemSettings::WindowsDefender::DefenderProvider::~DefenderProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
