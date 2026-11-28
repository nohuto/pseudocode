/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x1800BA390
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x1800BD3FC (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@IEAAJ_N@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BDA8C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  SystemSettings::DataModel::CSettingBase *v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  SystemSettings::DataModel::CSettingBase *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d

  v4 = a2 - 1;
  if ( !v4 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v7 + 168LL))(v7, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"PossibleValues", v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"Value", v12);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180364C70, v13);
LABEL_9:
    v10 = v7;
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( (unsigned int)(v6 - 1) > 1 )
        return;
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
        0);
    }
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, L"Value", a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, (const WCHAR *)&stru_180364C70, v8);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset(&xmmword_18041A900);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 208) + 168LL))(a1 - 208, 0LL);
  v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_10:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, L"PreselectedTheme", v9);
}
