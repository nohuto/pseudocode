/*
 * XREFs of ?_GetCurrentIndex@CReadingAssistActivationMethodSetting@DataModel@SystemSettings@@AEAAIXZ
 * Callers:
 *     ?GetValue@CReadingAssistActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ReadingAssist@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CReadingAssistActivationMethodSetting::_GetCurrentIndex(
        const WCHAR *this)
{
  unsigned int v1; // ebx
  __int64 v2; // r9
  const WCHAR *v3; // rsi
  LPCWCH *v4; // r14
  unsigned int v5; // edi
  _QWORD v7[4]; // [rsp+30h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+70h] [rbp+8h] BYREF

  lpString2 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ReadingAssist>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ReadingAssist>::GetImpl'::`2'::impl);
  v1 = 0;
  lpString2 = 0LL;
  if ( (int)SHRegAllocData(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\ReadingAssist",
              L"ActivationMethod",
              v2,
              (void **)&lpString2) >= 0 )
  {
    v3 = lpString2;
    if ( lpString2 )
    {
      v7[0] = lpString2;
      v7[2] = -1LL;
      v4 = (LPCWCH *)off_18032C6D8;
      v7[1] = -1LL;
      v5 = 0;
      while ( CompareStringOrdinal(*v4, -1, v3, -1, 1) != 2 )
      {
        ++v5;
        ++v4;
        if ( v5 >= 3 )
        {
          goto LABEL_8;
        }
      }
      v1 = v5;
LABEL_8:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
  }
  return v1;
}
