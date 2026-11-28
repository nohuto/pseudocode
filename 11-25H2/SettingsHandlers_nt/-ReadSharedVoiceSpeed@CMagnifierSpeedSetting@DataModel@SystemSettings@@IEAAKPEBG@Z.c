/*
 * XREFs of ?ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z @ 0x1800D8F64
 * Callers:
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800D72A0 (-GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7960 (-HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800DAF60 (-SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800D8040 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        const WCHAR *a2)
{
  __int64 v4; // rbx
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 11);
  pvData = *(_DWORD *)(v4 + 32);
  pcbData = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), a2, 0LL, &pvData, &pcbData);
  if ( !v5 )
    return pvData;
  if ( v5 != 2 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      1428LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)v5);
  return *(unsigned int *)(v4 + 32);
}
