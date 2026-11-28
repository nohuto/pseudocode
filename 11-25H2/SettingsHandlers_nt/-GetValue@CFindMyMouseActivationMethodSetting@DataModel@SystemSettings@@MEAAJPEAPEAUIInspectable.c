/*
 * XREFs of ?GetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ @ 0x1800C8A40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@w.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::GetValue(
        SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *this,
        struct IInspectable **a2)
{
  struct IInspectable **v3; // r8
  __int64 v4; // rcx
  unsigned __int64 i; // rax
  int ResourceStringValue; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    pvParam = 0;
    if ( SystemParametersInfoW(0x2038u, 0, &pvParam, 0) )
    {
      v4 = 0LL;
      for ( i = 0LL; i < 4; i += 2LL )
      {
        if ( *((_DWORD *)&off_18032D200 + 2 * i + 2) == (pvParam & 0xC) )
          goto LABEL_8;
        ++v4;
      }
    }
  }
  v4 = 0LL;
LABEL_8:
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)(&off_18032D200)[2 * v4],
                          a2,
                          v3);
  v7 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x92F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v7;
}
