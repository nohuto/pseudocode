/*
 * XREFs of ??_EDefenderHero@WindowsDefender@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DefenderHero@WindowsDefender@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::WindowsDefender::DefenderHero *__fastcall SystemSettings::WindowsDefender::DefenderHero::`vector deleting destructor'(
        SystemSettings::WindowsDefender::DefenderHero *this,
        char a2)
{
  SystemSettings::WindowsDefender::DefenderHero::~DefenderHero(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
