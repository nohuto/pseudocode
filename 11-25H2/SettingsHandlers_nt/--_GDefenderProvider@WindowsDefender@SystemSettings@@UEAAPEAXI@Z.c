/*
 * XREFs of ??_GDefenderProvider@WindowsDefender@SystemSettings@@UEAAPEAXI@Z @ 0x18024B610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DefenderProvider@WindowsDefender@SystemSettings@@UEAA@XZ @ 0x18024B5C4 (--1DefenderProvider@WindowsDefender@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::WindowsDefender::DefenderProvider *__fastcall SystemSettings::WindowsDefender::DefenderProvider::`scalar deleting destructor'(
        SystemSettings::WindowsDefender::DefenderProvider *this,
        char a2)
{
  SystemSettings::WindowsDefender::DefenderProvider::~DefenderProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
