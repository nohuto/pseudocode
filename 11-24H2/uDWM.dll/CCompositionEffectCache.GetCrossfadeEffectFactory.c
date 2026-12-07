/*
 * XREFs of ?GetCrossfadeEffectFactory@CCompositionEffectCache@@QEAAPEAUICompositionEffectFactory@Composition@UI@Windows@@XZ
 * Callers:
 *     ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N1@Z
 * Callees:
 *     ?EnsureCrossFadeEffectInitialized@CCompositionEffectCache@@AEAAXXZ
 */

struct Windows::UI::Composition::ICompositionEffectFactory *__fastcall CCompositionEffectCache::GetCrossfadeEffectFactory(
        CCompositionEffectCache *this)
{
  CCompositionEffectCache::EnsureCrossFadeEffectInitialized(this);
  return (struct Windows::UI::Composition::ICompositionEffectFactory *)*((_QWORD *)this + 8);
}
