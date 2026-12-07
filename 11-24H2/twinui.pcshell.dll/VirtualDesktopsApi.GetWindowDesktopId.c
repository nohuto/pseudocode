/*
 * XREFs of ?GetWindowDesktopId@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtualDesktopsApi::GetWindowDesktopId(VirtualDesktopsApi *this, HWND a2, struct _GUID *a3)
{
  RTL_SRWLOCK *v6; // rcx
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  unsigned int v9; // ebx
  struct IApplicationView *v10; // rcx
  int v12; // eax
  struct IApplicationView *v13; // rcx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IApplicationView *v16; // [rsp+40h] [rbp+20h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+30h] BYREF

  *a3 = GUID_NULL;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), &SRWLock);
  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 12);
  if ( !v6 )
  {
    v9 = -2147019873;
    v14 = 89LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)v9);
    goto LABEL_8;
  }
  if ( !a2 )
  {
    v9 = -2147024809;
    v14 = 90LL;
    goto LABEL_17;
  }
  v16 = 0LL;
  v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v6->Ptr + 6);
  if ( v7 == CApplicationViewManager::GetViewForHwnd )
  {
    ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v6, a2, &v16);
  }
  else
  {
    ViewForHwnd = v7(v6, a2, &v16);
  }
  v9 = ViewForHwnd;
  if ( ViewForHwnd >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct _GUID *))(*(_QWORD *)v16 + 200LL))(v16, a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
        (const char *)(unsigned int)v12);
    }
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v10 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
LABEL_8:
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return v9;
}
