/*
 * XREFs of ?GetWindowInformation@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AUTaskGroupWindowInformation@34567@UWindowId@WindowManagement@ApplicationModel@567@@Z
 * Callers:
 *     ?GetWindowInformation@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@PEAPEAX@Z
 * Callees:
 *     ??0TaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?DisplayRect@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
IUnknownVtbl **__fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::GetWindowInformation(
        __int64 a1,
        IUnknownVtbl **a2,
        unsigned int a3)
{
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD, __int64 *); // rbx
  signed int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  signed int v11; // eax
  signed int v12; // eax
  IUnknownVtbl *lpVtbl; // rcx
  struct IUnknown v15; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v16[24]; // [rsp+28h] [rbp-21h] BYREF
  signed int v17; // [rsp+40h] [rbp-9h] BYREF
  __int64 v18; // [rsp+48h] [rbp-1h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v20; // [rsp+60h] [rbp+17h] BYREF
  __int128 v21; // [rsp+70h] [rbp+27h] BYREF

  v19[0] = (__int64)a2;
  winrt::Windows::Internal::Shell::TaskGroups::TaskGroupWindowInformation::TaskGroupWindowInformation(&v15);
  v18 = 0LL;
  v6 = *(_QWORD *)(a1 + 136);
  v7 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v18);
  if ( v7(v6, a3, &v18) < 0 || IsIconic((HWND)a3) )
  {
    *(_OWORD *)v16 = 0LL;
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
      (__int64 **)&v15,
      (__int128 *)v16);
    *(_OWORD *)v16 = 0LL;
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::DisplayRect(
      (__int64 **)&v15,
      (__int128 *)v16);
  }
  else
  {
    v20 = 0LL;
    *(_DWORD *)v16 = 0;
    *(_OWORD *)&v16[8] = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 128LL))(v18, &v20);
    winrt::check_hresult(&v17, v8, (unsigned int *)v16);
    *(float *)v16 = (float)(int)v20;
    *(float *)&v16[4] = (float)SDWORD1(v20);
    *(float *)&v16[8] = (float)(DWORD2(v20) - v20);
    *(float *)&v16[12] = (float)(HIDWORD(v20) - DWORD1(v20));
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
      (__int64 **)&v15,
      (__int128 *)v16);
    v19[0] = 0LL;
    *(_DWORD *)v16 = 0;
    *(_OWORD *)&v16[8] = 0LL;
    v9 = v18;
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 80LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(v19);
    v11 = v10(v9, v19);
    winrt::check_hresult(&v17, v11, (unsigned int *)v16);
    v21 = 0LL;
    *(_DWORD *)v16 = 0;
    *(_OWORD *)&v16[8] = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19[0] + 88LL))(v19[0], &v21);
    winrt::check_hresult(&v17, v12, (unsigned int *)v16);
    *(float *)v16 = (float)(int)v21;
    *(float *)&v16[4] = (float)SDWORD1(v21);
    *(float *)&v16[8] = (float)(DWORD2(v21) - v21);
    *(float *)&v16[12] = (float)(HIDWORD(v21) - DWORD1(v21));
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::DisplayRect(
      (__int64 **)&v15,
      (__int128 *)v16);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v19);
  }
  lpVtbl = v15.lpVtbl;
  v15.lpVtbl = 0LL;
  *a2 = lpVtbl;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  return a2;
}
