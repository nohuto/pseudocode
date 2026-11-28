/*
 * XREFs of ?GetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009EAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A4204 (-_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@details@wil@@QEAA_NXZ @ 0x1800A4DC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@deta.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingLanguageSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathReadingLanguageSetting *this,
        struct IInspectable **a2)
{
  wchar_t **v3; // rsi
  int CurrentLanguageIndex; // ebx
  unsigned __int16 **v5; // r8
  unsigned int v6; // r8d
  unsigned __int16 *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  unsigned int v11; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MathLanguageSupport>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v3 = off_18032C7E0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::GetImpl'::`2'::impl) )
    v3 = off_18032C8F0;
  v11 = 0;
  CurrentLanguageIndex = SystemSettings::DataModel::CNarratorMathReadingLanguageSetting::_GetCurrentLanguageIndex(
                           (SystemSettings::DataModel::CNarratorMathReadingLanguageSetting *)off_18032C8F0,
                           &v11);
  if ( CurrentLanguageIndex >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    CurrentLanguageIndex = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v3[v11],
                             (const unsigned __int16 *)&v8,
                             v5);
    if ( CurrentLanguageIndex >= 0 )
      CurrentLanguageIndex = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v8, a2, v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)CurrentLanguageIndex;
}
