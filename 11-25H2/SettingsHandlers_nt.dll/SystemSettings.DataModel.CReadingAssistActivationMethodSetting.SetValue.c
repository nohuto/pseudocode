/*
 * XREFs of ?SetValue@CReadingAssistActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CReadingAssistActivationMethodSetting::SetValue(
        SystemSettings::DataModel::CReadingAssistActivationMethodSetting *this,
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

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v3 = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( StringRawBuffer )
  {
    v5 = 0LL;
    for ( i = (SystemSettings::DataModel **)off_18032C6C0; ; ++i )
    {
      lpString1 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v11 = -1LL;
      v12 = -1LL;
      if ( (int)SystemSettings::DataModel::GetResourceStringById(*i, (char **)&lpString1, v7) >= 0
        && CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
      {
        break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= 3 )
      {
        return v3;
      }
    }
    v8 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\ReadingAssist",
           L"ActivationMethod",
           (const BYTE *)off_18032C6D8[v5]);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3715LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ActivationMethod");
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return v3;
}
