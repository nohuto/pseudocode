/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        __int64 (__fastcall ***a2)(CWin32ApplicationView *this, struct _GUID *a2, void **a3))
{
  int CurrentDesktopInternal; // eax
  unsigned int v5; // ebx
  struct IUnknown *v7; // rbx
  struct IVirtualDesktop *v8; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v10; // eax
  unsigned int v11; // esi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  struct IApplicationView *v15; // rdx
  __int64 v16; // r15
  __int64 (__fastcall *v17)(__int64, HWND, __int128 *); // rsi
  HWND WindowForView; // rax
  int v19; // eax
  __int64 *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-50h] BYREF
  int v25; // [rsp+28h] [rbp-48h] BYREF
  struct IVirtualDesktop *v26; // [rsp+30h] [rbp-40h] BYREF
  struct IVirtualDesktop *v27; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v28; // [rsp+40h] [rbp-30h] BYREF
  __int128 v29; // [rsp+48h] [rbp-28h] BYREF
  __int64 v30; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v27 = 0LL;
  CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(this, &v27);
  v5 = CurrentDesktopInternal;
  if ( CurrentDesktopInternal >= 0 )
  {
    v7 = (struct IUnknown *)v27;
    v8 = v27;
    v26 = v27;
    if ( v27 )
    {
      (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v27 + 8LL))(v27);
    }
    v24 = 0LL;
    QueryInterface = v7->lpVtbl->QueryInterface;
    v24 = 0LL;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
              v7,
              &GUID_c9be252c_e386_425e_b33c_ca422112f51f,
              &v24);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
              v7,
              &GUID_c9be252c_e386_425e_b33c_ca422112f51f,
              &v24);
    }
    v11 = v10;
    if ( v10 >= 0 )
    {
      v25 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 64LL))(v24, &v25);
      v11 = v14;
      if ( v14 >= 0 )
      {
        v29 = 0LL;
        v30 = 0LL;
        v16 = *((_QWORD *)this + 27);
        if ( v16 )
        {
          v17 = *(__int64 (__fastcall **)(__int64, HWND, __int128 *))(*(_QWORD *)v16 + 136LL);
          WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v15);
          v19 = v17(v16, WindowForView, &v29);
          if ( v19 >= 0 )
          {
            if ( v25 )
            {
              if ( !(_BYTE)v29 )
              {
                wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
                  (__int64 *)&v26,
                  *((IUnknown **)this + 23));
                v8 = v26;
              }
            }
            else if ( (_BYTE)v29 && !BYTE4(v30) )
            {
              v28 = 0LL;
              v20 = (__int64 *)*((_QWORD *)this + 12);
              v21 = *v20;
              v28 = 0LL;
              v22 = (*(__int64 (__fastcall **)(__int64 *, char *, IUnknown **))(v21 + 88))(v20, (char *)&v29 + 4, &v28);
              if ( v22 >= 0 )
              {
                wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
                  (__int64 *)&v26,
                  v28);
                v8 = v26;
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1372LL,
                  (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
                  (const char *)(unsigned int)v22);
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1358LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v19);
          }
        }
        v23 = CVirtualDesktopManager::OnViewAddedInternal(this, (struct IApplicationView *)a2, v8);
        v11 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1378LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            (const char *)(unsigned int)v23);
        }
        if ( v24 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        if ( v8 )
        {
          (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v8 + 16LL))(v8);
        }
        if ( v7 )
        {
          ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
        }
        return v11;
      }
      v12 = (unsigned int)v14;
      v13 = 1354LL;
    }
    else
    {
      v12 = (unsigned int)v10;
      v13 = 1352LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v12);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
    return v11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1348LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)CurrentDesktopInternal);
  if ( v27 )
  {
    (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return v5;
}
