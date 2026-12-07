/*
 * XREFs of _lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView_winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs___lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac___::Invoke
 * Callees:
 *     ??$as@UIInspectable@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EvaluationState@?$consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs@UIEvaluateItemEventArgs@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SwitchItemInclusion@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?GetApplicationViewForItemData@AppViewDataSourceHelpers@@YAJPEAUIInspectable@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?Windows@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_::operator()(
        _QWORD *a1,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a2,
        __int64 *a3)
{
  __int64 *v3; // r14
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *v4; // r15
  _QWORD **v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _DWORD *, __int64 *); // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64, struct _GUID *); // rdi
  int v12; // eax
  _QWORD *v13; // rax
  __int64 (__fastcall ****v14)(AppViewDataSourceHelpers *, GUID *, ApplicationViewWrapper **, void **); // rax
  struct IInspectable *v15; // rdx
  void **v16; // r9
  int ApplicationViewForItemData; // eax
  __int64 v18; // rbx
  int (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  const char *v21; // r9
  struct _GUID v22; // [rsp+20h] [rbp-78h] BYREF
  __int64 v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-58h] BYREF
  int v26; // [rsp+48h] [rbp-50h]
  __int64 v27; // [rsp+50h] [rbp-48h] BYREF
  __int64 v28[8]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v32; // [rsp+B8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  LODWORD(v32) = 0;
  winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs<winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs>::EvaluationState(
    a3,
    (unsigned int *)&v32);
  try
  {
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      v3,
      &v24);
    *(_QWORD *)&v22.Data1 = 0LL;
    v6 = (_QWORD **)*winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
                       &v24,
                       &v27);
    if ( v6 )
    {
      v32 = 0LL;
      v8 = (__int64 (__fastcall *)(__int64, _DWORD *, __int64 *))**v6;
      if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface(
          (__int64)v6,
          winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>,
          &v32);
      }
      else
      {
        v8((__int64)v6, winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>, &v32);
      }
      v7 = v32;
      *(_QWORD *)v22.Data4 = v32;
    }
    else
    {
      *(_QWORD *)v22.Data4 = 0LL;
      v7 = 0LL;
    }
    if ( v27 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
    }
    if ( v7 )
    {
      v9 = **(unsigned int **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Windows(
                                (__int64 **)v22.Data4,
                                (__int64)&pv);
      if ( pv )
      {
        CoTaskMemFree_0(pv);
        pv = 0LL;
        v26 = 0;
      }
      v10 = a1[3];
      v11 = *(__int64 (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)v10 + 48LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v22);
      v12 = v11(v10, v9, &v22);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          366LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
          (const char *)(unsigned int)v12,
          v22.Data1);
      }
    }
    else
    {
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v22);
      v13 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
              &v24,
              &pv);
      v14 = (__int64 (__fastcall ****)(AppViewDataSourceHelpers *, GUID *, ApplicationViewWrapper **, void **))winrt::Windows::Foundation::IUnknown::as<IInspectable>((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v13, v28);
      ApplicationViewForItemData = AppViewDataSourceHelpers::GetApplicationViewForItemData(*v14, v15, &v22, v16);
      if ( ApplicationViewForItemData < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          370LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
          (const char *)(unsigned int)ApplicationViewForItemData,
          v22.Data1);
      }
      if ( v28[0] )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v28);
      }
      if ( pv )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pv);
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v22.Data4);
    v23 = 0LL;
    v18 = *(_QWORD *)&v22.Data1;
    v19 = *(int (__fastcall **)(__int64, __int64 *))(**(_QWORD **)&v22.Data1 + 80LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v23);
    if ( v19(v18, &v23) >= 0 )
    {
      LODWORD(v32) = 0;
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)*a1 + 96LL))(*a1, v23, &v32);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          379LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
          (const char *)(unsigned int)v20,
          v22.Data1);
      }
      if ( !(_DWORD)v32 )
      {
        *(_DWORD *)v22.Data4 = 1;
        winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_IEvaluateItemEventArgs<winrt::Windows::Internal::ComposableShell::Multitasking::IEvaluateItemEventArgs>::EvaluationState(
          v3,
          (unsigned int *)v22.Data4);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v23);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x182,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
      v21);
    v3 = a3;
    v4 = a2;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v3);
}
