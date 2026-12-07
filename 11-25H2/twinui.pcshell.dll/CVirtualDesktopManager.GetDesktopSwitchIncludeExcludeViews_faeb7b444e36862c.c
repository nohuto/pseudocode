/*
 * XREFs of ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callers:
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBA@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 *     ?GetDesktopSwitchIncludeExcludeViews@CVirtualDesktopManager@@WBI@EAAJPEAUIVirtualDesktop@@PEAPEAUIObjectArray@@1@Z
 * Callees:
 *     ??$CopyTo@UIObjectArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJPEAPEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CVirtualDesktopManager::GetDesktopSwitchIncludeExcludeViews(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2,
        struct IObjectArray **a3,
        struct IObjectArray **a4)
{
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // ebx
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  CVirtualDesktopForegroundPolicy *v14; // rbx
  __int64 (__fastcall *v15)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktop *, struct IApplicationView **, bool *); // rdi
  int NewForegroundViewForDesktopSwitch; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64 *); // rbx
  __int64 v20; // rdx
  __int64 v21; // rbx
  int v22; // eax
  struct IApplicationView *v23; // rdi
  int CurrentDesktopInternal; // eax
  struct IVirtualDesktop *v25; // rbx
  char v26; // r13
  CVirtualDesktopVisibilityPolicy *v27; // rcx
  char (__fastcall *v28)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // rax
  char IsVisible; // al
  char v30; // si
  int v31; // eax
  unsigned int v32; // r14d
  int v33; // esi
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  struct IApplicationView *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // [rsp+38h] [rbp-69h] BYREF
  void *v41; // [rsp+40h] [rbp-61h] BYREF
  struct IApplicationView *v42; // [rsp+48h] [rbp-59h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-51h] BYREF
  __int64 v44; // [rsp+58h] [rbp-49h] BYREF
  struct IVirtualDesktop *v45; // [rsp+60h] [rbp-41h] BYREF
  __int64 v46; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v47; // [rsp+70h] [rbp-31h] BYREF
  struct IApplicationView *v48; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v49; // [rsp+80h] [rbp-21h] BYREF
  struct IApplicationView *v50; // [rsp+88h] [rbp-19h] BYREF
  __int64 *v51; // [rsp+90h] [rbp-11h]
  unsigned int v52; // [rsp+98h] [rbp-9h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-1h] BYREF
  __int64 *v54; // [rsp+A8h] [rbp+7h]
  ULONGLONG TickCount64; // [rsp+B0h] [rbp+Fh] BYREF
  ULONGLONG v56[8]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  bool v58; // [rsp+108h] [rbp+67h] BYREF
  struct IObjectArray **v59; // [rsp+118h] [rbp+77h]
  struct IObjectArray **v60; // [rsp+120h] [rbp+7Fh]

  v60 = a4;
  v59 = a3;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 19) + 24LL))(*((_QWORD *)this + 19), &SRWLock);
  if ( !*((_QWORD *)this + 13) )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 2147549448LL;
  }
  v40 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  v9 = CEnumerableObjectCollection::CreateInstance(v8, v7, &v40);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      844LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_73:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
LABEL_74:
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return (unsigned int)v10;
  }
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v13 = CEnumerableObjectCollection::CreateInstance(v12, v11, &v41);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      847LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_72:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    goto LABEL_73;
  }
  v42 = 0LL;
  v58 = 0;
  v14 = (CVirtualDesktopForegroundPolicy *)*((_QWORD *)this + 16);
  v15 = *(__int64 (__fastcall **)(CVirtualDesktopForegroundPolicy *, struct IVirtualDesktop *, struct IApplicationView **, bool *))(*(_QWORD *)v14 + 40LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
  if ( v15 == CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch )
  {
    NewForegroundViewForDesktopSwitch = CVirtualDesktopForegroundPolicy::GetNewForegroundViewForDesktopSwitch(
                                          v14,
                                          a2,
                                          &v42,
                                          &v58);
  }
  else
  {
    NewForegroundViewForDesktopSwitch = v15(v14, a2, &v42, &v58);
  }
  v10 = NewForegroundViewForDesktopSwitch;
  if ( NewForegroundViewForDesktopSwitch < 0 )
  {
    v17 = 851LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_71:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
    goto LABEL_72;
  }
  TickCount64 = GetTickCount64();
  if ( v58 )
  {
    if ( v42 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, ULONGLONG *))(*(_QWORD *)v42 + 184LL))(
              v42,
              &TickCount64);
      if ( v10 < 0 )
      {
        v17 = 856LL;
        goto LABEL_14;
      }
    }
  }
  v44 = 0LL;
  v18 = *((_QWORD *)this + 13);
  v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v10 = v19(v18, &v44);
  if ( v10 < 0 )
  {
    v20 = 860LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v10);
LABEL_70:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    goto LABEL_71;
  }
  v21 = v44;
  v46 = v44;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v46);
  v47 = 0;
  v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v47);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      16LL,
      (__int64)"desktop\\internal\\shell\\inc\\private\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v22);
  }
  v49 = 0;
  v50 = 0LL;
  v51 = &v46;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v49);
  v52 = v47;
  v53 = 0LL;
  v54 = &v46;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v52);
  while ( v49 != v52 || v51 != v54 )
  {
    v23 = v50;
    v48 = v50;
    if ( v50 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v50 + 8LL))(v50);
    }
    v45 = 0LL;
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(this, &v45);
    v10 = CurrentDesktopInternal;
    if ( CurrentDesktopInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        865LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v45);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_70;
    }
    v25 = v45;
    v26 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 14)
                                                                                                 + 24LL))(
            *((_QWORD *)this + 14),
            v23,
            v45);
    v27 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 14);
    v28 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v27 + 24LL);
    if ( v28 == CVirtualDesktopVisibilityPolicy::IsVisible )
    {
      IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v27, v23, a2);
    }
    else
    {
      IsVisible = v28(v27, v23, a2);
    }
    v30 = IsVisible;
    if ( v58 )
    {
      v56[0] = 0LL;
      v31 = (*(__int64 (__fastcall **)(struct IApplicationView *, ULONGLONG *))(*(_QWORD *)v23 + 184LL))(v23, v56);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          873LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v31);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v45);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        if ( SRWLock )
        {
          ReleaseSRWLockShared(SRWLock);
        }
        return v32;
      }
      if ( v56[0] > TickCount64 )
      {
        v30 = 0;
      }
    }
    if ( v26 != v30 )
    {
      if ( v30 )
      {
        v33 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *))(*(_QWORD *)v40 + 40LL))(v40, v23);
        if ( v33 < 0 )
        {
          v34 = 893LL;
LABEL_41:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v34,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            (const char *)(unsigned int)v33);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v45);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v48);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return (unsigned int)v33;
        }
      }
      else
      {
        v33 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *))(*(_QWORD *)v41 + 40LL))(v41, v23);
        if ( v33 < 0 )
        {
          v34 = 897LL;
          goto LABEL_41;
        }
      }
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    if ( v23 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v23 + 16LL))(v23);
    }
    ++v49;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v49);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v53);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v35 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v40)(
          v40,
          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
          v59);
  v10 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      902LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v35);
    v36 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v38 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
    }
    goto LABEL_74;
  }
  v10 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo<IObjectArray>(&v41, (__int64)v60);
  if ( v10 < 0 )
  {
    v20 = 903LL;
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
