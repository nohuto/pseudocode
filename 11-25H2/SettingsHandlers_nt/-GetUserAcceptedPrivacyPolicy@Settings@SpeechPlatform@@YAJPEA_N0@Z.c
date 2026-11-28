/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x18012FF50
 * Callers:
 *     ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1801304A0 (-OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x18012FEA0 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        bool *a2,
        bool *a3)
{
  int UserAcceptedPrivacyPolicy; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, __int64, PWSTR, const wchar_t *, SpeechPlatform::Settings **, LPVOID *); // rdi
  PWSTR v7; // rax
  bool *v8; // r9
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  SpeechPlatform::Settings *v12; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  UserAcceptedPrivacyPolicy = CoCreateInstance(
                                &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
                                0LL,
                                1u,
                                &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
                                &ppv);
  pv = 0LL;
  v12 = 0LL;
  if ( UserAcceptedPrivacyPolicy >= 0 )
  {
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const wchar_t *, SpeechPlatform::Settings **, LPVOID *))(*(_QWORD *)ppv + 24LL);
    v7 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    UserAcceptedPrivacyPolicy = v6(v5, -2147483647LL, v7 + 1, L"AcceptedPrivacyPolicy", &v12, &pv);
    if ( UserAcceptedPrivacyPolicy >= 0 )
      UserAcceptedPrivacyPolicy = SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
                                    v12,
                                    (const WCHAR *)pv,
                                    (unsigned __int16 *)this,
                                    v8);
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)UserAcceptedPrivacyPolicy;
}
