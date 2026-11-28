/*
 * XREFs of ?IsSettingEnabled@PrivacySettings@CreativeFramework@@YA_NAEBQEBG@Z @ 0x1801F17CC
 * Callers:
 *     ?GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ @ 0x1801F17A0 (-GetValue@PersonalizedOffers@Personalization@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1801170B8 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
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
  const WCHAR *v8; // r8
  int v9; // eax
  bool v10; // zf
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
      495LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
  if ( (unsigned int)v13 < 2 )
  {
    v10 = v13 == 0;
  }
  else
  {
    v8 = *this;
    v13 = 0;
    v9 = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
           v8,
           v7,
           (DWORD *)&v13,
           0);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        506LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
        (const char *)(unsigned int)v9);
    v10 = v13 == 0;
  }
  return !v10;
}
