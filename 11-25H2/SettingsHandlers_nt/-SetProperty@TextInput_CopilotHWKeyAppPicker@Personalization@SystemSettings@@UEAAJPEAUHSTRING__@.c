/*
 * XREFs of ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801DF580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180036278 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x18020626C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z @ 0x180206328 (-Notify@-$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel.c)
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1802063E0 (-TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::SetProperty(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v5; // r8
  SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **Instance; // rax
  struct IInspectableVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+2Ch] [rbp-24h]
  std::_Ref_count_base *v18; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v22; // [rsp+78h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F1F0, (const unsigned __int16 *)a3) )
  {
    Instance = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v16);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*Instance);
    if ( v18 )
      std::_Ref_count_base::_Decref(v18);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398B00, v5) )
  {
    lpVtbl = a3->lpVtbl;
    v15 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v15);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v22 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 88LL))(v15, &v22);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v12 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v19);
        v13 = *(_QWORD *)v12;
        *(_DWORD *)(*(_QWORD *)v12 + 232LL) = v22;
        v16 = 0;
        v17 = -1;
        winrt::hstring::hstring((winrt::hstring *)&v18, (const unsigned __int16 *)&LocaleName);
        v16 = 2;
        v17 = *(_DWORD *)(v13 + 232);
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
          v13,
          v14,
          &v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v18);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v15);
        return 0LL;
      }
      v10 = 2664LL;
    }
    else
    {
      v10 = 2662LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v15);
    return v9;
  }
  return 0LL;
}
