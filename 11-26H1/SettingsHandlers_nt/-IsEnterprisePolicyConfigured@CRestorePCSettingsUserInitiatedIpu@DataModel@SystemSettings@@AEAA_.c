/*
 * XREFs of ?IsEnterprisePolicyConfigured@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@AEAA_NW4tagEnterprisePolicy@@@Z @ 0x180109CF4
 * Callers:
 *     ?ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x18010A0AC (-ShouldPromoteIpu@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::IsEnterprisePolicyConfigured(
        __int64 a1,
        unsigned int a2)
{
  char v3; // bl
  char v4; // di
  int v5; // eax
  __int128 v7; // [rsp+40h] [rbp-30h] BYREF
  _BYTE pvarg[32]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  LPVOID v10; // [rsp+80h] [rbp+10h] BYREF

  v3 = 0;
  v10 = 0LL;
  v4 = 1;
  CoCreateInstance(
    &GUID_07369a67_07a6_4608_abea_379491cb7c46,
    0LL,
    1u,
    &GUID_152807bd_4d18_46c5_ae31_dd8d597d0559,
    &v10);
  if ( v10 )
  {
    v7 = 0LL;
    memset(pvarg, 0, sizeof(pvarg));
    VariantInit((VARIANTARG *)pvarg);
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int128 *))(*(_QWORD *)v10 + 32LL))(v10, a2, &v7);
    if ( v5 >= 0 )
    {
      if ( DWORD1(v7) == 1 )
      {
LABEL_6:
        VariantClear((VARIANTARG *)pvarg);
        v3 = v4;
        goto LABEL_7;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\restore.cpp",
        (const char *)(unsigned int)v5);
    }
    v4 = 0;
    goto LABEL_6;
  }
LABEL_7:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v10);
  return v3;
}
