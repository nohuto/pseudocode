/*
 * XREFs of ?IsWindowOnCurrentVirtualDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIVirtualDesktop@@@?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIVirtualDesktop@@@Z
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHwnd@@YA_NPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualDesktopsApi::IsWindowOnCurrentVirtualDesktop(VirtualDesktopsApi *this, HWND a2, int *a3)
{
  RTL_SRWLOCK *v6; // rdi
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rax
  struct IApplicationView **Ptr; // rbx
  struct IApplicationView **v9; // rdi
  struct IApplicationView *v10; // rax
  int v11; // ebx
  __int64 *v12; // rcx
  __int64 (__fastcall *v13)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **); // rax
  __int64 *v14; // rbx
  int v15; // ebx
  struct IApplicationView *v16; // rcx
  RTL_SRWLOCK *v17; // rcx
  CVirtualDesktopVisibilityPolicy *v19; // rcx
  char (__fastcall *v20)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // rax
  unsigned __int8 IsVisible; // al
  struct IVirtualDesktop *v22; // rcx
  struct IApplicationView *v23; // rcx
  struct IApplicationView *v24; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v25; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  struct IApplicationView *v27; // [rsp+70h] [rbp+40h] BYREF
  struct IVirtualDesktop *v28; // [rsp+80h] [rbp+50h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 1;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), &SRWLock);
  v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 12);
  if ( !v6 )
  {
    v15 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      65LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_33;
  }
  if ( a2 )
  {
    v27 = 0LL;
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v6->Ptr + 6);
    if ( v7 == CApplicationViewManager::GetViewForHwnd )
    {
      CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v25, v6 + 49);
      v27 = 0LL;
      v24 = 0LL;
      Ptr = (struct IApplicationView **)v6[50].Ptr;
      v9 = &Ptr[(__int64)v6[51].Ptr];
      while ( Ptr != v9 )
      {
        if ( (unsigned __int8)IsEqualByHwnd(a2, *Ptr) )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v24, Ptr);
          break;
        }
        ++Ptr;
      }
      v10 = v24;
      v24 = 0LL;
      v27 = v10;
      v11 = 0;
      if ( !v10 )
      {
        v11 = -2147319765;
      }
      CAutoSRWSharedLock::~CAutoSRWSharedLock(&v25);
    }
    else
    {
      v11 = v7(v6, a2, &v27);
    }
    if ( v11 < 0 )
    {
      *a3 = 1;
      v16 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = SRWLock;
      if ( !SRWLock )
      {
        return 0LL;
      }
    }
    else
    {
      v28 = 0LL;
      v12 = (__int64 *)*((_QWORD *)this + 7);
      v13 = *(__int64 (__fastcall **)(CVirtualDesktopManager *__hidden, struct IVirtualDesktop **))(*v12 + 368);
      if ( v13 == CVirtualDesktopManager::GetCurrentDesktopInternal )
      {
        v14 = v12 + 22;
        if ( !wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::operator bool(v12 + 22) )
        {
          v15 = -2147019873;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            78LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
LABEL_33:
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return (unsigned int)v15;
        }
        wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::copy_to<IVirtualDesktop>(v14, (__int64 *)&v28);
        v15 = 0;
      }
      else
      {
        v15 = v13((CVirtualDesktopManager *)v12, &v28);
      }
      if ( v15 < 0 )
      {
        goto LABEL_16;
      }
      v19 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 9);
      v20 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v19 + 24LL);
      if ( v20 == CVirtualDesktopVisibilityPolicy::IsVisible )
      {
        IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v19, v27, v28);
      }
      else
      {
        IsVisible = v20(v19, v27, v28);
      }
      *a3 = IsVisible;
      v22 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v17 = SRWLock;
      if ( !SRWLock )
      {
        return 0LL;
      }
    }
    ReleaseSRWLockShared(v17);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    66LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
    (const char *)0x80070057LL);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 2147942487LL;
}
