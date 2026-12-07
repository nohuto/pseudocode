/*
 * XREFs of ?GetActiveBrush@CAcrylicSystemBackdropVisual@@EEBAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDarkThemeDesktopAcrylicBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetLightThemeDesktopAcrylicBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 */

struct Windows::UI::Composition::ICompositionBrush *__fastcall CAcrylicSystemBackdropVisual::GetActiveBrush(
        CAcrylicSystemBackdropVisual *this,
        __int64 a2,
        __int64 a3)
{
  CCompositionEffectCache *v3; // rdx

  v3 = (CCompositionEffectCache *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 26);
  if ( *((_BYTE *)this + 176) )
  {
    return CCompositionEffectCache::GetDarkThemeDesktopAcrylicBrush(v3, (__int64)v3, a3);
  }
  else
  {
    return CCompositionEffectCache::GetLightThemeDesktopAcrylicBrush(v3, (__int64)v3, a3);
  }
}
