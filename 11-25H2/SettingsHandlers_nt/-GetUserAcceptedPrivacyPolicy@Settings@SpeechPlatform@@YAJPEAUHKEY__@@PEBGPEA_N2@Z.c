/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x18012FEA0
 * Callers:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x18012FF50 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z.c)
 * Callees:
 *     ?GetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z @ 0x18012A9A8 (-GetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAK@Z.c)
 */

__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        const WCHAR *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  int Value; // eax
  unsigned int v7; // edx
  PWSTR v8; // rax
  int v9; // eax
  bool *v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = a4;
  if ( !a3 )
    return 2147500035LL;
  LODWORD(v10) = 0;
  *(_BYTE *)a3 = 0;
  Value = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
            (HKEY)this,
            a2,
            (const WCHAR *)L"AcceptedPrivacyPolicy",
            &v10);
  v7 = Value;
  if ( Value < 0 )
  {
    if ( Value == -2147024894 )
    {
      v8 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
      v9 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::GetValue(
             HKEY_LOCAL_MACHINE,
             v8 + 1,
             (const WCHAR *)L"AcceptedPrivacyPolicy",
             &v10);
      v7 = v9;
      if ( v9 < 0 )
      {
        if ( v9 == -2147024894 )
        {
          *(_BYTE *)a3 = 0;
          return 0;
        }
      }
      else
      {
        *(_BYTE *)a3 = (_DWORD)v10 != 0;
      }
    }
  }
  else
  {
    *(_BYTE *)a3 = (_DWORD)v10 != 0;
  }
  return v7;
}
