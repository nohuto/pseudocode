/*
 * XREFs of ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 */

__int64 __fastcall SystemSettings::DataModel::WindowsSpeechRecognitionEnabled::SetValue(
        SystemSettings::DataModel::WindowsSpeechRecognitionEnabled *this,
        unsigned __int8 a2,
        __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRIF>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WSRIF>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( !a2 )
  {
    SystemParametersInfoW(0x104Bu, 0, 0LL, 3u);
  }
  v5 = SetRunningState(5, a2, 0LL, 0);
  v6 = v5;
  if ( v5 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2278LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
