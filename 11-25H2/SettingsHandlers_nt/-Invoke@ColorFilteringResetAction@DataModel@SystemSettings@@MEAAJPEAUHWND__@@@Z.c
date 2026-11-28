/*
 * XREFs of ?Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800B1BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045B54 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2EB4 (-SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetIntensity@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800B2EF0 (-SetIntensity@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringResetAction::Invoke(
        SystemSettings::DataModel::ColorFilteringResetAction *this,
        HWND a2)
{
  SystemSettings::DataModel::ColorFilteringSettingState *v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 32) )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringResetAction *, HWND))(*(_QWORD *)this + 168LL))(
      this,
      a2);
    v4 = (SystemSettings::DataModel::ColorFilteringSettingState *)*((_QWORD *)this + 32);
    SystemSettings::DataModel::ColorFilteringSettingState::SetIntensity(v4, 0x64u);
    SystemSettings::DataModel::ColorFilteringSettingState::SetGain(v4, 0x46u);
    v5 = *((_QWORD *)this + 32);
    v10 = 0;
    v11 = (unsigned int *)&v10;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      v5,
      &v11);
    v6 = *(_QWORD *)this;
    *((_BYTE *)this + 248) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringResetAction *, _QWORD))(v6 + 168))(this, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180373928, v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
