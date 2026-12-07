/*
 * XREFs of ?GetActiveBrush@CLightMicaSystemBackdropVisual@@EEBAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 * Callers:
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N1@Z
 * Callees:
 *     ?GetDarkThemeLightMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetLightThemeLightMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 */

struct Windows::UI::Composition::ICompositionBrush *__fastcall CLightMicaSystemBackdropVisual::GetActiveBrush(
        CLightMicaSystemBackdropVisual *this,
        __int64 a2,
        __int64 a3)
{
  CCompositionEffectCache *v3; // rdx

  v3 = (CCompositionEffectCache *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 26);
  if ( *((_BYTE *)this + 176) )
  {
    return CCompositionEffectCache::GetDarkThemeLightMicaBrush(v3, (__int64)v3, a3);
  }
  else
  {
    return CCompositionEffectCache::GetLightThemeLightMicaBrush(v3, (__int64)v3, a3);
  }
}
