/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180065710
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006816C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180068540 (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  SystemSettings::DataModel::CSettingBase *v6; // rbx
  SystemSettings::DataModel::CSettingBase *v7; // rcx

  v3 = a2 - 1;
  if ( !v3 )
  {
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v6 + 168LL))(v6, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802E91E0);
LABEL_9:
    v7 = v6;
    goto LABEL_10;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( (unsigned int)(v5 - 1) > 1 )
        return;
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
        0);
    }
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_1802E91E0);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(&xmmword_1803A3060);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
  v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_10:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_1802F5578);
}
