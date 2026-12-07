/*
 * XREFs of ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Notify@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEAUCopilotHWKeyNotificationItem@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  RTL_SRWLOCK *v12; // rax
  __int64 Ptr; // rbx
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  RTL_SRWLOCK v16; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK v18; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v21; // [rsp+78h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036F1F0, (const unsigned __int16 *)a3) )
  {
    Instance = (SystemSettings::DataModel::CopilotHWKeyAppItemSingleton **)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v16);
    SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::TriggerCancel(*Instance);
    if ( v17 )
    {
      std::_Ref_count_base::_Decref(v17);
    }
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
      v21 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 88LL))(v15, &v21);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v12 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v18);
        Ptr = (__int64)v12->Ptr;
        *((_DWORD *)v12->Ptr + 58) = v21;
        v16.Ptr = (PVOID)0xFFFFFFFF00000000LL;
        winrt::hstring::hstring((winrt::hstring *)&v17, &LocaleName);
        LODWORD(v16.Ptr) = 2;
        HIDWORD(v16.Ptr) = *(_DWORD *)(Ptr + 232);
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::Notify(
          Ptr,
          v14,
          (__int64)&v16);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
        if ( v19 )
        {
          std::_Ref_count_base::_Decref(v19);
        }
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
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v15);
    return v9;
  }
  return 0LL;
}
