/*
 * XREFs of ?Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801FDB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x180061FF4 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180068540 (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801FA848 (-CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FDF1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x1801FEFC4 (-SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HWND a2)
{
  HWND v2; // r14
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  int v7; // eax
  char *v8; // rsi
  int v9; // edi
  __int64 v10; // rdx
  int CustomTool; // eax
  unsigned int v12; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    a2);
  v4 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 72);
  v6 = 0;
  if ( v4 )
  {
    v7 = v4 - 1;
    if ( v7 )
    {
      if ( v7 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          711LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v5);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
      v8 = (char *)this - 32;
      goto LABEL_14;
    }
    v8 = (char *)this - 32;
    *(_DWORD *)(*((_QWORD *)this + 37) + 272LL) = *((_DWORD *)this + 78);
    v9 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 37) + 208LL))(*((_QWORD *)this + 37), v2);
    if ( v9 < 0 )
    {
      v10 = 702LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    v8 = (char *)this - 32;
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateCustomTool((const unsigned __int16 **)this - 4);
    v12 = CustomTool;
    if ( CustomTool < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)CustomTool);
      return v12;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 37) + 208LL))(*((_QWORD *)this + 37), v2);
    if ( v9 < 0 )
    {
      v10 = 697LL;
      goto LABEL_12;
    }
  }
  v6 = 3;
LABEL_14:
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(v8, v6);
  return 2147943623LL;
}
