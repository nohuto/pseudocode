/*
 * XREFs of ?Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateCustomTool@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SwitchToState@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HWND a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // ecx
  __int32 v10; // edi
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  volatile __int32 *v14; // rsi
  int v15; // eax
  unsigned int v16; // esi
  int CustomTool; // eax
  unsigned int v19; // ebp
  int v20; // eax
  unsigned int v21; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  v9 = *((_DWORD *)this + 72);
  v10 = 0;
  if ( v9 )
  {
    v11 = v9 - 1;
    if ( v11 )
    {
      if ( v11 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          711LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v8);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
      v14 = (volatile __int32 *)((char *)this - 32);
      goto LABEL_10;
    }
    *(_DWORD *)(*((_QWORD *)this + 37) + 272LL) = *((_DWORD *)this + 78);
    v15 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 37) + 208LL))(*((_QWORD *)this + 37), a2);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        702LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
    v14 = (volatile __int32 *)((char *)this - 32);
LABEL_9:
    v10 = 3;
LABEL_10:
    SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::SwitchToState(v14, v10, v12, v13);
    return 2147943623LL;
  }
  v14 = (volatile __int32 *)((char *)this - 32);
  CustomTool = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateCustomTool(
                 (unsigned __int16 **)this - 4,
                 v6,
                 v7,
                 (__int64)v8);
  v19 = CustomTool;
  if ( CustomTool >= 0 )
  {
    v20 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 37) + 208LL))(*((_QWORD *)this + 37), a2);
    v21 = v20;
    if ( v20 >= 0 )
    {
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      697LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v20);
    return v21;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      696LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)CustomTool);
    return v19;
  }
}
