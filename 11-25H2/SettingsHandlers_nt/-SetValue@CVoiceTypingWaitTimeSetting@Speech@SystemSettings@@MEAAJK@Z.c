/*
 * XREFs of ?SetValue@CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x18012CCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18012C840 (-SetValue@CRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NXZ @ 0x18012CF5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingWaitTimeSetting::SetValue(
        SystemSettings::Speech::CVoiceTypingWaitTimeSetting *this,
        unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl) )
  {
    if ( a2 <= *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) )
      return SystemSettings::DataModel::CRegDwordRangeSetting::SetValue(this, a2);
    v4 = -2147024809;
    v5 = 694LL;
  }
  else
  {
    v4 = -2147467263;
    v5 = 698LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
    (const char *)v4);
  return v4;
}
