/*
 * XREFs of ?GetAccentColor@CDesktopManager@@QEAA_N_NPEAK@Z
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 * Callees:
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 */

bool __fastcall CDesktopManager::GetAccentColor(CDesktopManager *this, char a2, unsigned int *a3)
{
  bool result; // al
  unsigned int v7; // ecx

  if ( !*((_BYTE *)this + 1160) )
  {
    CDesktopManager::LoadAccentColorSettings(this);
  }
  if ( a2 )
  {
    result = *((_BYTE *)this + 1161);
    v7 = *((_DWORD *)this + 292);
  }
  else
  {
    result = *((_BYTE *)this + 1162);
    v7 = *((_DWORD *)this + 293);
  }
  if ( result )
  {
    *a3 = v7;
  }
  return result;
}
