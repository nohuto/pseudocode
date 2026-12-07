/*
 * XREFs of ?GetColorPrevalence@CDesktopManager@@QEAAKXZ
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 * Callees:
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 */

__int64 __fastcall CDesktopManager::GetColorPrevalence(CDesktopManager *this)
{
  if ( *((_BYTE *)this + 1160) )
  {
    return *((unsigned int *)this + 291);
  }
  CDesktopManager::LoadAccentColorSettings(this);
  return *((unsigned int *)this + 291);
}
