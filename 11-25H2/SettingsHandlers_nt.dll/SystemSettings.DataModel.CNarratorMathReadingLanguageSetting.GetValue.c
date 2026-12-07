/*
 * XREFs of ?GetValue@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MathLanguageSupport@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Narrator_MathLanguageWave2@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentLanguageIndex@CNarratorMathReadingLanguageSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorMathReadingLanguageSetting::GetValue(
        SystemSettings::DataModel::CNarratorMathReadingLanguageSetting *this,
        struct IInspectable **a2)
{
  wchar_t **v3; // rsi
  int CurrentLanguageIndex; // ebx
  unsigned __int16 **v5; // r8
  unsigned __int16 *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  unsigned int v10; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MathLanguageSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MathLanguageSupport>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v3 = off_18032C7E0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Narrator_MathLanguageWave2>::GetImpl'::`2'::impl) )
  {
    v3 = off_18032C8F0;
  }
  v10 = 0;
  CurrentLanguageIndex = SystemSettings::DataModel::CNarratorMathReadingLanguageSetting::_GetCurrentLanguageIndex(
                           (const WCHAR *)off_18032C8F0,
                           &v10);
  if ( CurrentLanguageIndex >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    CurrentLanguageIndex = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)v3[v10],
                             (char **)&v7,
                             v5);
    if ( CurrentLanguageIndex >= 0 )
    {
      CurrentLanguageIndex = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)CurrentLanguageIndex;
}
