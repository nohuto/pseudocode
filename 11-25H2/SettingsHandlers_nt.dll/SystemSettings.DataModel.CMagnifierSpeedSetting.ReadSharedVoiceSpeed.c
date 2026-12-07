/*
 * XREFs of ?ReadSharedVoiceSpeed@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAKPEBG@Z
 * Callers:
 *     ?GetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAKXZ
 *     ?HandleNotification@CMagnifierSpeedSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?SetValue@CMagnifierSpeedSetting@DataModel@SystemSettings@@MEAAJK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierSpeedSetting::ReadSharedVoiceSpeed(
        SystemSettings::DataModel::CMagnifierSpeedSetting *this,
        const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  unsigned __int32 v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 11);
  pvData = *(_DWORD *)(v4 + 32);
  pcbData = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), a2, 0LL, &pvData, &pcbData);
  if ( !v5 )
  {
    return pvData;
  }
  if ( v5 != 2 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      1428LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)v5);
  }
  return *(unsigned int *)(v4 + 32);
}
