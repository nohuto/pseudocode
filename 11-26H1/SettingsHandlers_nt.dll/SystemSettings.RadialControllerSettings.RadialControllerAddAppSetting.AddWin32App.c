/*
 * XREFs of ?AddWin32App@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$try_com_query_nothrow@UIPropertyValue@Foundation@Windows@@AEAPEAUIInspectable@@@wil@@YA?AV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@0@AEAPEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFriendlyNameFromPath@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJQEBG@Z
 *     ?SetWin32AppId@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?SwitchToState@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@AEAAXW4AppToolsDialogFlowState@23@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::AddWin32App(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v13; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+68h] [rbp+38h] BYREF

  v18 = (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a3;
  v15 = 0LL;
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v15);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 1162LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_14;
  }
  Instance = (*(__int64 (__fastcall **)(struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *, HSTRING, struct IInspectable *))(*(_QWORD *)v15 + 128LL))(
               v15,
               a2,
               a3);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 1163LL;
    goto LABEL_5;
  }
  wil::try_com_query_nothrow<Windows::Foundation::IPropertyValue,IInspectable * &>(&v19, &v18);
  if ( v19 )
  {
    v16 = v19;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v11 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetWin32AppId((__int64)this, &v16);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v12 = SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SetFriendlyNameFromPath(
              (void **)this,
              *((const WCHAR **)this + 32));
      v7 = v12;
      if ( v12 >= 0 )
      {
        v13 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
          v13,
          *((const unsigned __int16 **)this + 32));
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::SwitchToState((__int64)this, 0);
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
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v9);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v19);
LABEL_14:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v15);
  return v7;
}
