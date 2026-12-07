/*
 * XREFs of ?HandleNotification@ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // esi

  if ( a2 == 2 )
  {
    v3 = a1 - 248;
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 272LL);
    if ( v4 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 264LL))(v3) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 272LL))(v3, v4);
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const unsigned __int16 *)&stru_180364C70);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl) )
  {
    *(_BYTE *)(a1 - 4) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    L"Value");
}
