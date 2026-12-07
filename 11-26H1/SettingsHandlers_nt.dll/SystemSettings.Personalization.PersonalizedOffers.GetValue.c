/*
 * XREFs of ?GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z
 */

bool __fastcall SystemSettings::Personalization::PersonalizedOffers::GetValue(
        SystemSettings::Personalization::PersonalizedOffers *this,
        const unsigned __int16 *const *a2,
        __int64 a3,
        __int64 a4)
{
  const WCHAR *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = L"PersonalizedOffersEnabled";
  return CreativeFramework::PrivacySettings::IsSettingEnabled(&v5, a2, a3, a4);
}
