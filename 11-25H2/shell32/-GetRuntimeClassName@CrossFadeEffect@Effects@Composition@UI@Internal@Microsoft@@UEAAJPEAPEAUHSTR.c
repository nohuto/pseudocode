/*
 * XREFs of ?GetRuntimeClassName@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804FBB70
 * Callers:
 *     ?GetRuntimeClassName@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1804FBBA0 (-GetRuntimeClassName@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1804FBBB0 (-GetRuntimeClassName@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetRuntimeClassName(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Microsoft.Internal.UI.Composition.Effects.CrossFadeEffect", 0x39u, a2);
}
