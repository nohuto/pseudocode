/*
 * XREFs of ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180050420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WSRIF@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004F8B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WSRIF@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::WindowsSpeechRecognitionEnabled::SetValue(
        SystemSettings::DataModel::WindowsSpeechRecognitionEnabled *this,
        char a2,
        __int64 a3)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WSRIF>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WSRIF>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( !a2 )
    SystemParametersInfoW(0x104Bu, 0, 0LL, 3u);
  LOBYTE(v5) = a2;
  v6 = SetRunningState(5LL, v5, 0LL, 0LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
