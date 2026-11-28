/*
 * XREFs of ?IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z @ 0x180196B1C
 * Callers:
 *     ?GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ @ 0x180196AF0 (-GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800BD5B8 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 */

bool __fastcall CreativeFramework::PrivacySettings::IsSettingEnabled(
        const WCHAR **this,
        const unsigned __int16 *const *a2,
        __int64 a3,
        __int64 a4)
{
  const WCHAR *v4; // r8
  int Setting; // eax
  __int64 v7; // r9
  bool v8; // zf
  const WCHAR *v9; // r8
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *this;
  v13 = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
              v4,
              a4,
              (DWORD *)&v13,
              2u);
  if ( Setting < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EF,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
  if ( (unsigned int)v13 > 1 )
  {
    v9 = *this;
    v13 = 0;
    v10 = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
            v9,
            v7,
            (DWORD *)&v13,
            0);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
        (const char *)(unsigned int)v10);
    v8 = v13 == 0;
  }
  else
  {
    v8 = v13 == 0;
  }
  return !v8;
}
