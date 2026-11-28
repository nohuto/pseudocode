/*
 * XREFs of ?SetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801F1950
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSettingEnabled@PrivacySettings@CreativeFramework@@YAJAEBQEBG_N@Z @ 0x1801F1888 (-SetSettingEnabled@PrivacySettings@CreativeFramework@@YAJAEBQEBG_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizedOffers::SetValue(
        SystemSettings::Personalization::PersonalizedOffers *this,
        const unsigned __int16 *const *a2)
{
  const WCHAR *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = (const WCHAR *)L"PersonalizedOffersEnabled";
  return CreativeFramework::PrivacySettings::SetSettingEnabled(&v3, a2);
}
