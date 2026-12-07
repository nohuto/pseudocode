/*
 * XREFs of ?MoveToDesktop@DesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@QEAAXAEBUISwitchItem@Multitasking@ComposableShell@567@AEBUIVirtualDesktop@9ComposableShell@567@@Z
 * Callers:
 *     ?MoveToDesktop@?$produce@UDesktopTaskGroupsSwitchItemController@implementation@DesktopTaskGroups@Shell@Internal@Windows@winrt@@UIPlatformTaskGroupsSwitchItemController@TaskGroups@4567@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??$as@UIVirtualDesktopInternal@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$as@UTaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?Windows@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController::MoveToDesktop(
        winrt::Windows::Internal::Shell::DesktopTaskGroups::implementation::DesktopTaskGroupsSwitchItemController *this,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem *a2,
        const struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop *a3,
        const char *a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  signed int v8; // eax
  void *v9; // r12
  char *v10; // r15
  __int64 v11; // rdi
  char *v12; // r12
  unsigned int v13; // ebx
  __int64 v14; // r14
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64 *); // rsi
  int v16; // eax
  __int64 v17; // rsi
  void (__fastcall *v18)(__int64, __int64, _QWORD); // rbx
  _QWORD *v19; // rax
  __int64 *v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int128 v24; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  signed int v26; // [rsp+90h] [rbp+40h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+58h] BYREF

  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      149LL,
      (__int64)"pcshell\\twinui\\taskgroups\\lib\\desktoptaskgroupsswitchitemcontroller.cpp",
      a4);
  }
  winrt::Windows::Foundation::IUnknown::as<IVirtualDesktopInternal>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a3,
    &v21);
  v6 = winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
         (__int64 *)a2,
         &v27);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::TaskGroups::TaskGroup>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v6,
    &v20);
  if ( v27 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  v7 = *((_QWORD *)this + 6);
  LODWORD(pv) = 0;
  v24 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v20);
  winrt::check_hresult(&v26, v8, (unsigned int *)&pv);
  winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Windows(
    &v20,
    (__int64)&pv);
  v9 = pv;
  v10 = (char *)pv;
  v11 = v21;
  if ( pv != (char *)pv + 4 * (unsigned int)v24 )
  {
    v12 = (char *)pv + 4 * (unsigned int)v24;
    do
    {
      v13 = *(_DWORD *)v10;
      v27 = 0LL;
      v14 = *((_QWORD *)this + 3);
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 48LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v27);
      v16 = v15(v14, v13, &v27);
      if ( v16 >= 0 )
      {
        v26 = 0;
        (*(void (__fastcall **)(_QWORD, __int64, signed int *))(**((_QWORD **)this + 5) + 48LL))(
          *((_QWORD *)this + 5),
          v27,
          &v26);
        if ( !v26 )
        {
          v17 = *((_QWORD *)this + 4);
          v18 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL);
          v19 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v22);
          v18(v17, v27, *v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          158LL,
          (__int64)"pcshell\\twinui\\taskgroups\\lib\\desktoptaskgroupsswitchitemcontroller.cpp",
          (const char *)(unsigned int)v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
      v10 += 4;
    }
    while ( v10 != v12 );
    v9 = pv;
  }
  if ( v9 )
  {
    CoTaskMemFree_0(v9);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  if ( v11 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v21);
  }
}
