/*
 * XREFs of ?HasAccentColor@CDesktopManager@@QEAA_N_N@Z
 * Callers:
 *     ?HasCaptionAreaColorOverride@CTopLevelWindow@@AEBA_NXZ
 * Callees:
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 */

bool __fastcall CDesktopManager::HasAccentColor(CDesktopManager *this, char a2)
{
  if ( !*((_BYTE *)this + 1160) )
  {
    CDesktopManager::LoadAccentColorSettings(this);
  }
  if ( a2 )
  {
    return *((_BYTE *)this + 1161);
  }
  else
  {
    return *((_BYTE *)this + 1162);
  }
}
