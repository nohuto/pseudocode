/*
 * XREFs of ?SetValue@CEyeControlStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800A0FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudEyeControlSettingsRestore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A0384 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudEyeControlSettingsRestore@@@details@.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800A0A60 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::SetValue(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        unsigned __int8 a2)
{
  const WCHAR *v2; // r8
  int v3; // r9d
  const WCHAR *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  NTSTATUS v9; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 31);
  v3 = a2;
  v4 = (const WCHAR *)*((_QWORD *)this + 30);
  Buffer = v3;
  v5 = SHRegSetBOOL(HKEY_CURRENT_USER, v4, v2, v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3115LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v5);
  RtlPublishWnfStateData(WNF_ACC_EC_ENABLED, 0LL, &Buffer, 4u, 0LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudEyeControlSettingsRestore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudEyeControlSettingsRestore>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  v9 = RtlPublishWnfStateData(WNF_INPT_SETTINGS_CHANGE, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      858LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v9,
      v11);
  return v6;
}
