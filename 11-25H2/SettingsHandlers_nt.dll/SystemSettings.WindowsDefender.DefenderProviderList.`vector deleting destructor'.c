/*
 * XREFs of ??_EDefenderProviderList@WindowsDefender@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DefenderProviderList@WindowsDefender@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::WindowsDefender::DefenderProviderList *__fastcall SystemSettings::WindowsDefender::DefenderProviderList::`vector deleting destructor'(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        char a2)
{
  SystemSettings::WindowsDefender::DefenderProviderList::~DefenderProviderList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
