/*
 * XREFs of ?ViewVirtualDesktopChanged@TaskViewHost@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?ReevaluateItem@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView@UISwitchItemDataView@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUISwitchItem@Multitasking@ComposableShell@Internal@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TaskGroupDataSource@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter@UTaskGroupDataSourceAdapter@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?TryFindGroupWithWindow@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel@UITaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@3@@Z
 *     ?TryGetTaskGroupsDataModel@@YA?AUTaskGroupDataModel@TaskGroups@Shell@Internal@Windows@winrt@@PEAUIAppViewDataSourceAdapter@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TaskViewHost::ViewVirtualDesktopChanged(
        TaskViewHost *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  struct IUnknown *v8; // rdx
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v13)(_QWORD, void *, void **); // rbx
  void **v14; // r8
  signed int v15; // eax
  struct IApplicationView *v16; // rdx
  __int64 *v17; // rax
  __int64 v18; // rcx
  signed int v19; // eax
  __int64 *v20; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  LPCRITICAL_SECTION v23; // [rsp+48h] [rbp-50h] BYREF
  int v24; // [rsp+50h] [rbp-48h]
  unsigned int v25; // [rsp+58h] [rbp-40h] BYREF
  __int128 v26; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v28; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+18h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, void *, void **); // [rsp+B8h] [rbp+20h] BYREF

  LODWORD(v28) = 0;
  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this - 112) & -(__int64)(this != (TaskViewHost *)136));
  v23 = v4;
  try
  {
    v24 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4, 1);
    if ( !*((_BYTE *)this + 612) )
    {
      v30 = 0LL;
      v5 = (__int64 *)*((_QWORD *)this + 15);
      v6 = *v5;
      v30 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), GUID *, __int64 (__fastcall ****)(_QWORD, void *, void **)))(v6 + 32))(
             v5,
             a2,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             &v30);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          481LL,
          (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
          (const char *)(unsigned int)v7);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
        CThreadUseDetector::~CThreadUseDetector(&v23);
        return v9;
      }
      v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
      v20 = 0LL;
      LODWORD(v28) = 1;
      v25 = 0;
      v26 = 0LL;
      v13 = **v30;
      v14 = winrt::put_abi((winrt *)&v20, v8);
      v15 = v13(v12, &winrt::impl::guid_v<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>, v14);
      winrt::check_hresult((signed int *)&v29, v15, &v25);
      winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView>::ReevaluateItem(
        (__int64 *)this + 4,
        (__int64 *)&v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      LODWORD(v28) = (unsigned int)ApplicationViewHelpers::GetWindowForView(a2, v16);
      TryGetTaskGroupsDataModel((winrt *)&v20, *((__int64 **)this + 15));
      if ( v20 )
      {
        winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataModel<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataModel>::TryFindGroupWithWindow(
          &v20,
          &v29,
          (unsigned int *)&v28);
        if ( v29 )
        {
          v17 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapter<winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter>::TaskGroupDataSource(
                  (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 8,
                  &v22);
          v21 = 0LL;
          v18 = *v17;
          v25 = 0;
          v26 = 0LL;
          v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, v29, &v21);
          winrt::check_hresult((signed int *)&v28, v19, &v25);
          v28 = v21;
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
          winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItemDataView<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataView>::ReevaluateItem(
            (__int64 *)this + 4,
            &v28);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v28);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
    }
    CThreadUseDetector::~CThreadUseDetector(&v23);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v28) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1F3,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
                     v10);
    return (unsigned int)v28;
  }
  return result;
}
