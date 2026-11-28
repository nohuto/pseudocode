/*
 * XREFs of ?Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18005D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E8B8 (-SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E8F4 (-SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringResetAction::Invoke(
        SystemSettings::DataModel::ColorFilteringResetAction *this,
        HWND a2)
{
  SystemSettings::DataModel::ScreenTintSettingState *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v10; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)this + 32) )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringResetAction *, HWND))(*(_QWORD *)this + 168LL))(
      this,
      a2);
    v4 = (SystemSettings::DataModel::ScreenTintSettingState *)*((_QWORD *)this + 32);
    SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(v4, 0x64u);
    SystemSettings::DataModel::ColorFilteringSettingState::SetGain(v4, 0x46u);
    v5 = *((_QWORD *)this + 32);
    v10 = (unsigned int *)&v9;
    v9 = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      v5,
      &v10,
      v6);
    v7 = *(_QWORD *)this;
    *((_BYTE *)this + 248) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::ColorFilteringResetAction *, _QWORD))(v7 + 168))(this, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F44B8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E91E0);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
