/*
 * XREFs of ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180255450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180064648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800BDA8C (-reset@-$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_retur.c)
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180252358 (-CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180255A24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@w.c)
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z @ 0x180256B9C (-SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4App.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x180268E8C (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x180269D58 (-EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026A138 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HWND a2,
        __int64 a3)
{
  HWND v3; // r14
  __int64 v5; // rdx
  const char *v6; // r9
  int v7; // r8d
  unsigned int v8; // edi
  int v9; // r8d
  int v10; // r8d
  char *v11; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v13; // rax
  int v14; // eax
  unsigned int v15; // esi
  int CustomTool; // eax
  unsigned int v18; // ebp
  int v19; // eax
  unsigned int v20; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    a2,
    a3);
  v7 = *((_DWORD *)this + 54);
  v8 = 0;
  if ( v7 )
  {
    v9 = v7 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1050LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v6);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v11 = (char *)this - 32;
      }
      else
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
          Instance,
          *((const unsigned __int16 **)this + 28));
        v13 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        v11 = (char *)this - 32;
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
          v13,
          (char *)this - 32);
      }
      goto LABEL_12;
    }
    *(_DWORD *)(*((_QWORD *)this + 30) + 272LL) = *((_DWORD *)this + 64);
    v14 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), v3);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
    v11 = (char *)this - 32;
LABEL_11:
    v8 = 3;
LABEL_12:
    SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState(v11, v8);
    return 2147943623LL;
  }
  v11 = (char *)this - 32;
  CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool(
                 (PCNZWCH *)this - 4,
                 v5);
  v18 = CustomTool;
  if ( CustomTool >= 0 )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), v3);
    v20 = v19;
    if ( v19 >= 0 )
      goto LABEL_11;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x407,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v19);
    return v20;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x406,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)CustomTool);
    return v18;
  }
}
