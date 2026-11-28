/*
 * XREFs of ?IsEnterprisePolicyConfiguredAndEnabled@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x180109DEC
 * Callers:
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18010A0AC (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfiguredAndEnabled()
{
  char v0; // di
  char v1; // bl
  int v2; // eax
  __int128 v4; // [rsp+40h] [rbp-30h] BYREF
  _BYTE pvarg[32]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  LPVOID v7; // [rsp+80h] [rbp+10h] BYREF

  v0 = 0;
  v7 = 0LL;
  v1 = 1;
  CoCreateInstance(&GUID_07369a67_07a6_4608_abea_379491cb7c46, 0LL, 1u, &GUID_152807bd_4d18_46c5_ae31_dd8d597d0559, &v7);
  if ( v7 )
  {
    v4 = 0LL;
    memset(pvarg, 0, sizeof(pvarg));
    VariantInit((VARIANTARG *)pvarg);
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int128 *))(*(_QWORD *)v7 + 32LL))(v7, 20LL, &v4);
    if ( v2 >= 0 )
    {
      if ( DWORD1(v4) == 1 && *(_WORD *)pvarg == 3 && *(_DWORD *)&pvarg[8] == 1 )
        goto LABEL_8;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        (const char *)(unsigned int)v2);
    }
    v1 = 0;
LABEL_8:
    VariantClear((VARIANTARG *)pvarg);
    v0 = v1;
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v7);
  return v0;
}
