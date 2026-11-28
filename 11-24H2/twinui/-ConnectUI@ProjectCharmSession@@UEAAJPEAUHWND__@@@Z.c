/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1802FD5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1802FC9AC (WPP_SF_q.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1802FD7D0 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x1802FE7A4 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1802FE7DC (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  PVOID *v5; // rcx
  HWND *v6; // r14
  int v7; // ebp
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, struct IMiracastConnection **); // rbx
  HWND *v10; // rax
  struct IMiracastConnection *v12; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v13 = v2;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v6 = (HWND *)((char *)this + 184);
  if ( a2 != *((HWND *)this + 23) )
  {
    if ( *v6 )
    {
      if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 108) & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
        WPP_SF_((__int64)v5[12], 0x10u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
      ProjectCharmSession::ShutdownDeviceUninstaller(this);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
      v6 = (HWND *)((char *)this + 184);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 96LL))(*((_QWORD *)this + 15));
    if ( v7 < 0 )
    {
      v10 = v6;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x11u,
          (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
          v7);
        goto LABEL_19;
      }
    }
    else
    {
      v12 = 0LL;
      *v6 = a2;
      v8 = *((_QWORD *)this + 15);
      v9 = *(void (__fastcall **)(__int64, struct IMiracastConnection **))(*(_QWORD *)v8 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      v9(v8, &v12);
      if ( v12 )
      {
        ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
        v7 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
               v12,
               *v6,
               (struct IMiracastConnectionEventHwndForwarder **)this + 24);
        if ( v7 < 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 104LL))(*((_QWORD *)this + 15));
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      v10 = (HWND *)((char *)this + 184);
    }
    v6 = v10;
    if ( v7 >= 0 )
      goto LABEL_20;
LABEL_19:
    *v6 = 0LL;
    ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    goto LABEL_20;
  }
  v7 = -2147483634;
LABEL_20:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v13);
  return (unsigned int)v7;
}
