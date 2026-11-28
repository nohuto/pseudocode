/*
 * XREFs of ?get_IsSetByGroupPolicy@PersonalizedOffers@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1800BD5B8 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizedOffers::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::PersonalizedOffers *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int Setting; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
              (const WCHAR *)L"DisableTailoredExperiencesWithDiagnosticData",
              a4,
              (DWORD *)&v8,
              2u);
  if ( Setting < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20E,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
  *a2 = v8 != 2;
  return 0LL;
}
