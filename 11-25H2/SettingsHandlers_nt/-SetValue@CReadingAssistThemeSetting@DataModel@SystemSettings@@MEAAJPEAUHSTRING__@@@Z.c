/*
 * XREFs of ?SetValue@CReadingAssistThemeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A2460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800385E0 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistThemeSetting::SetValue(
        SystemSettings::DataModel::CReadingAssistThemeSetting *this,
        HSTRING a2)
{
  unsigned int v3; // edi
  const WCHAR *StringRawBuffer; // rbp
  __int64 v5; // rbx
  SystemSettings::DataModel **i; // rsi
  unsigned __int16 **v7; // r8
  int v8; // eax
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v3 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( StringRawBuffer )
  {
    v5 = 0LL;
    for ( i = (SystemSettings::DataModel **)off_18032C580; ; ++i )
    {
      lpString1 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v11 = -1LL;
      v12 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(*i, (const unsigned __int16 *)&lpString1, v7) >= 0
        && CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= 4 )
        return v3;
    }
    if ( (unsigned int)v5 >= 3 )
    {
      v3 = 0;
    }
    else
    {
      v8 = SHRegSetString(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"Software\\Microsoft\\ReadingAssist",
             L"Theme",
             (const BYTE *)off_18032C5A0[v5]);
      v3 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4656LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v8);
      }
      else
      {
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\ReadingAssist",
          L"BackgroundColor",
          dword_180373000[v5]);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          (const WCHAR *)L"Software\\Microsoft\\ReadingAssist",
          L"FontColor",
          dword_180373010[v5]);
        SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"Theme");
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return v3;
}
