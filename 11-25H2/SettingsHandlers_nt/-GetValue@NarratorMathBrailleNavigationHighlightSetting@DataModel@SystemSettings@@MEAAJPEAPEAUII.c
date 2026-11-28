/*
 * XREFs of ?GetValue@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F810
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x1800A3C0C (-_GetCurrentHighlightIndex@NarratorMathBrailleNavigationHighlightSetting@DataModel@SystemSetting.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800A4D64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NarratorMathBrailleOutput@@@detai.c)
 */

__int64 __fastcall SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::GetValue(
        SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting *this,
        struct IInspectable **a2)
{
  int CurrentHighlightIndex; // eax
  unsigned int String; // ebx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // r8d
  unsigned __int16 *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v14; // [rsp+58h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NarratorMathBrailleOutput>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v14 = 0;
  CurrentHighlightIndex = SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::_GetCurrentHighlightIndex(
                            this,
                            &v14);
  String = CurrentHighlightIndex;
  if ( CurrentHighlightIndex >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(SystemSettings::DataModel **)(*((_QWORD *)this + 26) + 16LL * v14 + 8),
                           (const unsigned __int16 *)&v10,
                           v6);
    String = ResourceStringById;
    if ( ResourceStringById >= 0 )
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2, v8);
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)CurrentHighlightIndex);
  }
  return String;
}
