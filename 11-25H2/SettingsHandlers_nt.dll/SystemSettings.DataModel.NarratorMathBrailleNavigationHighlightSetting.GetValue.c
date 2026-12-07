/*
 * XREFs of ?GetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@AEAAJPEAI@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::GetValue(
        SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *this,
        struct IInspectable **a2)
{
  int CurrentHighlightIndex; // eax
  unsigned int String; // ebx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned __int16 *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v13; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v13 = 0;
  CurrentHighlightIndex = SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::_GetCurrentHighlightIndex(
                            this,
                            &v13);
  String = CurrentHighlightIndex;
  if ( CurrentHighlightIndex >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(SystemSettings::DataModel **)(*((_QWORD *)this + 26) + 16LL * v13 + 8),
                           (char **)&v9,
                           v6);
    String = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        736LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ResourceStringById);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      734LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)CurrentHighlightIndex);
  }
  return String;
}
