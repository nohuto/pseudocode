/*
 * XREFs of ?HandleNotification@ColorFilteringIntensitySetting@DataModel@SystemSettings@@UEAAXW4ColorFilteringSettingStateNotifyType@23@@Z @ 0x1800B1A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix@@@details@wil@@QEAA_NXZ @ 0x1800B59E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ColorFilteringComman_ea_1800B59E0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  unsigned int v6; // r8d

  if ( a2 == 2 )
  {
    v4 = a1 - 248;
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 272LL);
    if ( v5 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 264LL))(v4) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 272LL))(v4, v5);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const WCHAR *)&stru_180364C70,
    a3);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ColorFilteringCommandEnablementFix>::GetImpl'::`2'::impl) )
    *(_BYTE *)(a1 - 4) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    L"Value",
    v6);
}
