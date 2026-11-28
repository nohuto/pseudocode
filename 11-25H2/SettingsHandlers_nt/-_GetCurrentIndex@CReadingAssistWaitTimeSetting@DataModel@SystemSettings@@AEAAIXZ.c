/*
 * XREFs of ?_GetCurrentIndex@CReadingAssistWaitTimeSetting@DataModel@SystemSettings@@AEAAIXZ @ 0x1800A4130
 * Callers:
 *     ?GetValue@CReadingAssistWaitTimeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F390 (-GetValue@CReadingAssistWaitTimeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18002C2C0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E84 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistWaitTimeSetting::_GetCurrentIndex(const WCHAR *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  __int64 v3; // r9
  const WCHAR *v4; // rsi
  LPCWCH *v5; // r14
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp+8h] BYREF

  lpString2 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v1 = 0;
  lpString2 = 0LL;
  v2 = 1;
  if ( (int)SHRegAllocData(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\ReadingAssist",
              (const WCHAR *)L"WaitTime",
              v3,
              (void **)&lpString2) >= 0 )
  {
    v4 = lpString2;
    if ( lpString2 )
    {
      v7[0] = lpString2;
      v7[2] = -1LL;
      v5 = (LPCWCH *)off_18032C5E0;
      v7[1] = -1LL;
      while ( CompareStringOrdinal(*v5, -1, v4, -1, 1) != 2 )
      {
        ++v1;
        ++v5;
        if ( v1 >= 7 )
          goto LABEL_8;
      }
      v2 = v1;
LABEL_8:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
  }
  return v2;
}
