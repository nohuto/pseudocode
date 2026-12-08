/*
 * XREFs of ?IsSwitchItemVisibleOnDesktop@VirtualDesktopController@@UEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktop@3456@PEAE@Z
 * Callers:
 *     ?IsSwitchItemVisibleOnDesktop@?$consume_Windows_Internal_ComposableShell_Multitasking_IVirtualDesktopController@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBUIVirtualDesktop@56783@@Z
 *     _lambda_d61b288df26b99e0330e99e4b6525b65_::operator()
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetApplicationViewFromSwitchItem@VirtualDesktopController@@AEAAJPEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PEAPEAUIApplicationView@@@Z
 *     ?InitializeTaskGroupController@VirtualDesktopController@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z
 *     ?IsVisibleOnDesktops@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController@UTaskGroupSwitchItemController@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@AEBW4VirtualDesktopsScope@TaskGroups@Shell@783@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualDesktopController::IsSwitchItemVisibleOnDesktop(
        VirtualDesktopController *this,
        struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *a2,
        __int64 (__fastcall ***a3)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **),
        unsigned __int8 *a4)
{
  struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *v8; // rbx
  __int64 (__fastcall ***v9)(__int64, GUID *, struct IApplicationView **); // rcx
  __int64 (__fastcall *v10)(__int64, GUID *, struct IApplicationView **); // rax
  char v11; // di
  __int64 (__fastcall *v12)(struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *, GUID *, struct IApplicationView **); // rdi
  int v13; // eax
  int v14; // edi
  VirtualDesktopController *v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 (__fastcall *v18)(unsigned __int64, struct IApplicationView *, int *); // rax
  int IsViewVisible; // eax
  __int64 v20; // rcx
  struct IApplicationView *v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // rcx
  struct IApplicationView *v25; // rcx
  __int64 v26; // rcx
  struct IApplicationView *v27; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *v28; // [rsp+28h] [rbp-18h] BYREF
  __int64 v29[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  winrt::impl::implements_delegate_base *v31; // [rsp+88h] [rbp+48h] BYREF
  struct IApplicationView *v32; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0;
  v8 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::ISwitchItem *))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = a2;
    v28 = a2;
  }
  v31 = v8;
  winrt::Windows::Foundation::IUnknown::add_ref(&v31);
  v32 = (struct IApplicationView *)&v31;
  v27 = 0LL;
  v9 = (__int64 (__fastcall ***)(__int64, GUID *, struct IApplicationView **))*winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
                                                                                 (__int64 *)&v31,
                                                                                 v29);
  if ( v9 )
  {
    v32 = 0LL;
    v10 = **v9;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface(
        (__int64)v9,
        (GUID *)winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>,
        &v32);
    }
    else
    {
      v10((__int64)v9, (GUID *)winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>, &v32);
    }
    v27 = v32;
    if ( v32 )
    {
      v11 = 0;
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v27);
      goto LABEL_8;
    }
  }
  else
  {
    v27 = 0LL;
  }
  v11 = 1;
LABEL_8:
  if ( v29[0] )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v29);
  }
  if ( v31 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
  }
  if ( !v11 )
  {
    VirtualDesktopController::InitializeTaskGroupController(this);
    LODWORD(v31) = 1;
    *a4 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupSwitchItemController<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupSwitchItemController>::IsVisibleOnDesktops(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 16,
            &v28,
            (unsigned int *)&v31);
LABEL_23:
    if ( v8 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v28);
    }
    return 0LL;
  }
  v32 = 0LL;
  v12 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v13 = v12(
          (struct Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *)a3,
          &GUID_ead341c8_6a95_4b6a_9e8f_37d7170f85f2,
          &v32);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      256LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v13);
    v24 = (__int64)v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  else
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
    VirtualDesktopController::GetApplicationViewFromSwitchItem(v15, a2, &v27);
    LODWORD(v31) = 0;
    v16 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, v29);
    v17 = *(_QWORD *)v16;
    v18 = *(__int64 (__fastcall **)(unsigned __int64, struct IApplicationView *, int *))(**(_QWORD **)v16 + 24LL);
    if ( v18 == CVirtualDesktop::IsViewVisible )
    {
      IsViewVisible = CVirtualDesktop::IsViewVisible(v17, v27, (int *)&v31);
    }
    else
    {
      IsViewVisible = v18(v17, v27, (int *)&v31);
    }
    v14 = IsViewVisible;
    v20 = v29[0];
    if ( v29[0] )
    {
      v29[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v14 >= 0 )
    {
      *a4 = (_DWORD)v31 != 0;
      v21 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = (__int64)v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      goto LABEL_23;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktopcontroller.cpp",
      (const char *)(unsigned int)v14);
    v25 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = (__int64)v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v28);
  }
  return (unsigned int)v14;
}
