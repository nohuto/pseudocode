/*
 * XREFs of ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1802521A0
 * Callers:
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180255E40 (-SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z @ 0x18025140C (--$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA-AV-$c.c)
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z @ 0x180252740 (-CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@System_ea_180252740.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180255A24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ?SetFriendlyNameFromPath@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z @ 0x180255B50 (-SetFriendlyNameFromPath@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetWin32AppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180256960 (-SetWin32AppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV-$co.c)
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x180256B9C (-SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4App.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x180268E8C (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026A138 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::AddWin32App(
        const unsigned __int16 **this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HSTRING v4; // r14
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h] BYREF

  v18 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    a2,
    0LL);
  v15 = 0LL;
  v6 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(&v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1162LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_14;
  }
  v6 = (*(__int64 (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, HSTRING, struct IInspectable *))(*(_QWORD *)v15 + 128LL))(
         v15,
         v4,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1163LL;
    goto LABEL_5;
  }
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v19, &v18);
  if ( v19 )
  {
    v16 = v19;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v11 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetWin32AppId(this, &v16);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v12 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetFriendlyNameFromPath(
              (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)this,
              this[32]);
      v7 = v12;
      if ( v12 >= 0 )
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(Instance, this[32]);
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(this, 0LL);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v19);
        v7 = 0;
        goto LABEL_14;
      }
      v9 = (unsigned int)v12;
      v10 = 1169LL;
    }
    else
    {
      v9 = (unsigned int)v11;
      v10 = 1167LL;
    }
  }
  else
  {
    v7 = -2147418113;
    v9 = 2147549183LL;
    v10 = 1166LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v9);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v19);
LABEL_14:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v15);
  return v7;
}
