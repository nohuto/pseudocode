/*
 * XREFs of ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?GetViewInFocus@CApplicationViewManager@@UEAAJPEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVirtualDesktopForegroundPolicy::ForegroundViewChanged(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktopManagerPrivate *a2,
        struct IVirtualDesktopSwitchAnimator *a3,
        struct IUnknown *a4)
{
  RTL_SRWLOCK *v8; // rdi
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, PVOID *); // r15
  int ViewInFocus; // eax
  struct IUnknown *v12; // rcx
  __int64 (__fastcall *v14)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rdi
  int CurrentDesktopInternal; // eax
  unsigned int v16; // edi
  struct IVirtualDesktop *v17; // rcx
  struct IUnknown *v18; // rcx
  int DesktopForView; // edi
  __int64 (__fastcall **v20)(struct IVirtualDesktop *, GUID *, __int64 *); // rax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // [rsp+30h] [rbp-30h] BYREF
  struct IVirtualDesktop *v24; // [rsp+38h] [rbp-28h] BYREF
  struct IUnknown *v25; // [rsp+40h] [rbp-20h] BYREF
  struct IVirtualDesktop *v26; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v29; // [rsp+90h] [rbp+30h] BYREF

  v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 5);
  v9 = 0;
  if ( !v8 )
  {
    v9 = -2147417848;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      154LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)0x80010108LL);
    return v9;
  }
  v25 = 0LL;
  v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)v8->Ptr + 9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  if ( v10 == CApplicationViewManager::GetViewInFocus )
  {
    ViewInFocus = CApplicationViewManager::GetViewInFocus(v8, (PVOID *)&v25);
  }
  else
  {
    ViewInFocus = v10(v8, (PVOID *)&v25);
  }
  if ( ViewInFocus >= 0 && !(unsigned int)SHIsSameObject(a4, v25) )
  {
    v12 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
    return 0LL;
  }
  v26 = 0LL;
  v14 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)a2 + 368LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  if ( v14 == CVirtualDesktopManager::GetCurrentDesktopInternal )
  {
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(a2, &v26);
  }
  else
  {
    CurrentDesktopInternal = v14(a2, &v26);
  }
  v16 = CurrentDesktopInternal;
  if ( CurrentDesktopInternal >= 0 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IUnknown *, struct IVirtualDesktop *))(**((_QWORD **)this + 3)
                                                                                                 + 24LL))(
            *((_QWORD *)this + 3),
            a4,
            v26) )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      DesktopForView = CVirtualDesktopForegroundPolicy::_FindDesktopForView(this, (struct IApplicationView *)a4, &v24);
      if ( DesktopForView < 0 )
      {
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        v9 = DesktopForView;
        goto LABEL_35;
      }
      v27[0] = 0LL;
      v20 = *(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v24;
      v27[0] = 0LL;
      DesktopForView = (*v20)(v24, &GUID_c9be252c_e386_425e_b33c_ca422112f51f, v27);
      if ( DesktopForView < 0 )
      {
        v21 = 179LL;
        goto LABEL_32;
      }
      v29 = 0;
      DesktopForView = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27[0] + 64LL))(v27[0], &v29);
      if ( DesktopForView < 0 )
      {
        v21 = 181LL;
        goto LABEL_32;
      }
      if ( !v29 )
      {
        v23 = 3;
        v22 = (*(__int64 (__fastcall **)(struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktop *, struct IVirtualDesktop *, int *))(*(_QWORD *)a2 + 424LL))(
                a2,
                v26,
                v24,
                &v23);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            187LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
            (const char *)(unsigned int)v22);
        }
        DesktopForView = (*(__int64 (__fastcall **)(struct IVirtualDesktopSwitchAnimator *, struct IVirtualDesktop *, bool))(*(_QWORD *)a3 + 24LL))(
                           a3,
                           v24,
                           v23 != 3);
        if ( DesktopForView >= 0 )
        {
          goto LABEL_33;
        }
        v21 = 188LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (const char *)(unsigned int)DesktopForView);
LABEL_33:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v27);
        goto LABEL_34;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    }
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    169LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
    (const char *)(unsigned int)CurrentDesktopInternal);
  v17 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
  }
  return v16;
}
