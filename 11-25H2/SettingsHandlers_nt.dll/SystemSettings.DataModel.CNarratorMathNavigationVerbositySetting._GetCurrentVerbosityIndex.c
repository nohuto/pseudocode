/*
 * XREFs of ?_GetCurrentVerbosityIndex@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 * Callers:
 *     ?GetValue@CNarratorMathNavigationVerbositySetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorMathNavigationVerbositySetting::_GetCurrentVerbosityIndex(
        const WCHAR *this,
        unsigned int *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  const WCHAR *v5; // rdi
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+60h] [rbp+8h] BYREF

  lpString2 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 1;
  v3 = 0;
  lpString2 = 0LL;
  if ( (int)SHRegAllocData(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator",
              L"MathNavigationVerbosity",
              v4,
              (void **)&lpString2) >= 0 )
  {
    v5 = lpString2;
    if ( lpString2 )
    {
      v7[0] = lpString2;
      v7[2] = -1LL;
      v7[1] = -1LL;
      while ( v3 < 3 )
      {
        if ( CompareStringOrdinal(off_18032C720[v3], -1, v5, -1, 1) == 2 )
        {
          *a2 = v3;
          break;
        }
        ++v3;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    }
  }
  return 0LL;
}
