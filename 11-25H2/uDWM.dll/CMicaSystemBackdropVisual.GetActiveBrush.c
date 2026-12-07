/*
 * XREFs of ?GetActiveBrush@CMicaSystemBackdropVisual@@EEBAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDarkThemeMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 *     ?GetLightThemeMicaBrush@CCompositionEffectCache@@QEAAPEAUICompositionBrush@Composition@UI@Windows@@XZ
 */

struct Windows::UI::Composition::ICompositionBrush *__fastcall CMicaSystemBackdropVisual::GetActiveBrush(
        CMicaSystemBackdropVisual *this,
        __int64 a2,
        __int64 a3)
{
  CCompositionEffectCache *v3; // rdx

  v3 = (CCompositionEffectCache *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 26);
  if ( *((_BYTE *)this + 176) )
  {
    return CCompositionEffectCache::GetDarkThemeMicaBrush(v3, (__int64)v3, a3);
  }
  else
  {
    return CCompositionEffectCache::GetLightThemeMicaBrush(v3, (__int64)v3, a3);
  }
}
