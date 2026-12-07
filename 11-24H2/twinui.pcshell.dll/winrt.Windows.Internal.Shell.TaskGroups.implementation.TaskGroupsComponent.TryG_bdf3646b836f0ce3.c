/*
 * XREFs of ?TryGetLastActiveTimestampForWindow@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@UWindowId@WindowManagement@ApplicationModel@567@@Z
 * Callers:
 *     ?TryGetLastActiveTimestampForWindow@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHUstruct_Windows_Internal_ApplicationModel_WindowManagement_WindowId@23@PEA_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TryGetLastActiveTimestampForWindow(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v4; // rcx
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  int v7; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationView *v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = *(RTL_SRWLOCK **)(a1 + 136);
  v5 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v4->Ptr + 6);
  v11 = 0LL;
  if ( v5 == CApplicationViewManager::GetViewForHwnd )
  {
    ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v4, (HWND)a3, &v11);
  }
  else
  {
    ViewForHwnd = v5(v4, (HWND)a3, &v11);
  }
  if ( ViewForHwnd >= 0 )
  {
    v12 = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v11 + 480LL))(v11, &v12);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        172LL,
        (__int64)"pcshell\\twinui\\taskgroups\\lib\\taskgroupscomponent.cpp",
        (const char *)(unsigned int)v7,
        v9);
    }
    *a2 = v12;
    if ( v11 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    *a2 = 116444736000000000LL;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  return a2;
}
