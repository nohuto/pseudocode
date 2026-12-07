/*
 * XREFs of ?SetupDPIValues@CDesktopManager@@QEAAXXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     ?CheckAnyPreference@CDesktopManager@@SA_NK@Z
 */

void __fastcall CDesktopManager::SetupDPIValues(CDesktopManager *this)
{
  *((_QWORD *)this + 52) = 0x3FF0000000000000LL;
  if ( (unsigned __int8)CDesktopManager::CheckAnyPreference(1u) )
  {
    *((double *)this + 52) = (double)(int)GetDpiForSystem() / 96.0;
  }
}
