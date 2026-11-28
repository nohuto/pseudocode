/*
 * XREFs of ?GetValue@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009E930
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4310 (-_GetCurrentModeIndex@CNarratorMathNavigationModeSetting@DataModel@SystemSettings@@AEAAJPEAI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4E24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathReadingSystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorMathNavigationModeSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathNavigationModeSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel::CNarratorMathNavigationModeSetting *v3; // rcx
  int CurrentModeIndex; // ebx
  unsigned __int16 **v5; // r8
  unsigned int v6; // r8d
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  unsigned int v11; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathReadingSystemSettings>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v11 = 0;
  CurrentModeIndex = SystemSettings::DataModel::CNarratorMathNavigationModeSetting::_GetCurrentModeIndex(v3, &v11);
  if ( CurrentModeIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    CurrentModeIndex = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18032C768[v11],
                         (const unsigned __int16 *)&v8,
                         v5);
    if ( CurrentModeIndex >= 0 )
      CurrentModeIndex = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2, v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)CurrentModeIndex;
}
