/*
 * XREFs of ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     ?CreateCustomTool@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HWND a2,
        __int64 a3)
{
  int v5; // eax
  const char *v6; // r9
  __int32 v7; // ebx
  int v8; // eax
  int v9; // eax
  char *v10; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v12; // rax
  int v13; // edi
  __int64 v14; // rdx
  int CustomTool; // eax
  unsigned int v16; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    a3);
  v5 = std::_Atomic_storage<long,4>::load((unsigned int *)this + 54);
  v7 = 0;
  if ( v5 )
  {
    v8 = v5 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1050LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v6);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v10 = (char *)this - 32;
      }
      else
      {
        Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        v10 = (char *)this - 32;
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
          Instance,
          *((const unsigned __int16 **)this + 28));
        v12 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateCustomizedApps(
          (__int64)v12,
          (__int64)this - 32);
      }
      goto LABEL_16;
    }
    v10 = (char *)this - 32;
    *(_DWORD *)(*((_QWORD *)this + 30) + 272LL) = *((_DWORD *)this + 64);
    v13 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), a2);
    if ( v13 < 0 )
    {
      v14 = 1036LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v13);
      return (unsigned int)v13;
    }
  }
  else
  {
    v10 = (char *)this - 32;
    CustomTool = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::CreateCustomTool((PCNZWCH *)this - 4);
    v16 = CustomTool;
    if ( CustomTool < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1030LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)CustomTool);
      return v16;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 30) + 208LL))(*((_QWORD *)this + 30), a2);
    if ( v13 < 0 )
    {
      v14 = 1031LL;
      goto LABEL_14;
    }
  }
  v7 = 3;
LABEL_16:
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)v10, v7);
  return 2147943623LL;
}
