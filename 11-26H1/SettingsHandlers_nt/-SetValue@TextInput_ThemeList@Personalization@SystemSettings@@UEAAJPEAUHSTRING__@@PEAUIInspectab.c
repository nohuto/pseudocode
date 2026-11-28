/*
 * XREFs of ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180185510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180023320 (-SetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_180023320.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x1801A8CC0 (-GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801A94C4 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 *     ?TextInputThemeListItemSelected@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A9640 (-TextInputThemeListItemSelected@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  struct IInspectableVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v12; // rcx
  SystemSettings::Personalization::TouchKeyboardSingleton *v13; // rcx
  struct IInspectableVtbl *v14; // rax
  SystemSettings::Personalization::TouchKeyboardSingleton *v15; // rcx
  SystemSettings::Personalization::TouchKeyboardSingleton *v16; // rcx
  int v17; // eax
  __int64 v18[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v20; // [rsp+68h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318F28, (const unsigned __int16 *)a3) )
  {
    v20 = 0;
    lpVtbl = a3->lpVtbl;
    v18[0] = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           v18);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 514LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v18);
      return v9;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18[0] + 88LL))(v18[0], &v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 515LL;
      goto LABEL_6;
    }
    if ( (v20 & 0x80000000) == 0
      && (int)v20 < (int)SystemSettings::Personalization::c_textinputCustomThemeIndex
      && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
            (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
            v20) )
    {
      SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(v12, v20, 0);
      SystemSettings::Personalization::TouchKeyboardSingleton::TextInputThemeListItemSelected(v13);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v18);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318EF0, v6) )
  {
    v20 = 0;
    v14 = a3->lpVtbl;
    v18[0] = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))v14->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           v18);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 531LL;
      goto LABEL_6;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18[0] + 88LL))(v18[0], &v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 532LL;
      goto LABEL_6;
    }
    if ( !v20
      && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
            (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
            SystemSettings::Personalization::c_textinputCustomThemeIndex) )
    {
      SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        v15,
        SystemSettings::Personalization::c_textinputCustomThemeIndex,
        1);
      SystemSettings::Personalization::TouchKeyboardSingleton::TextInputThemeListItemSelected(v16);
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v18);
  }
  else
  {
    v17 = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::SetValue(
            this,
            (__int64)a2,
            (__int64)a3);
    v9 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v17);
      return v9;
    }
  }
  return 0LL;
}
