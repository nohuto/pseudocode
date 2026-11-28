/*
 * XREFs of ??_EDefenderHero@WindowsDefender@SystemSettings@@UEAAPEAXI@Z @ 0x18024A230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DefenderHero@WindowsDefender@SystemSettings@@UEAA@XZ @ 0x18024A1B4 (--1DefenderHero@WindowsDefender@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WindowsDefender::DefenderHero *__fastcall SystemSettings::WindowsDefender::DefenderHero::`vector deleting destructor'(
        SystemSettings::WindowsDefender::DefenderHero *this,
        char a2)
{
  SystemSettings::WindowsDefender::DefenderHero::~DefenderHero(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
