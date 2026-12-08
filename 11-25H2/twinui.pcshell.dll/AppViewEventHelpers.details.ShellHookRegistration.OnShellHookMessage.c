/*
 * XREFs of ?OnShellHookMessage@ShellHookRegistration@details@AppViewEventHelpers@@UEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?OnShellHookMessage@AppViewDataSourceAdapterBase@@UEAAJ_K_J@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppViewEventHelpers::details::ShellHookRegistration::OnShellHookMessage(
        RTL_SRWLOCK *this,
        __int64 a2,
        HWND a3)
{
  RTL_SRWLOCK *v6; // rdi
  AppViewDataSourceAdapterBase *v7; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *Ptr; // r9
  RTL_SRWLOCK *v9; // rcx
  __int64 (__fastcall *v10)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  int Interface; // ebx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  ULONG (__stdcall *Release)(IInspectable *); // rax
  __int64 (__fastcall *v14)(RTL_SRWLOCK *, __int64, HWND); // rax
  unsigned int v15; // ebx
  const char *v16; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  AppViewDataSourceAdapterBase *v19; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v20; // [rsp+68h] [rbp+20h] BYREF

  v19 = 0LL;
  v6 = this + 7;
  AcquireSRWLockShared(this + 7);
  try
  {
    v7 = v19;
    v19 = 0LL;
    if ( v7 )
    {
      (*(void (__fastcall **)(AppViewDataSourceAdapterBase *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    Ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)this[8].Ptr;
    v9 = 0LL;
    v19 = 0LL;
    if ( Ptr )
    {
      v20 = 0LL;
      v10 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)Ptr + 24LL);
      if ( v10 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      {
        Interface = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
                      Ptr,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      &v20);
      }
      else
      {
        Interface = v10(Ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v20);
      }
      if ( Interface >= 0 )
      {
        if ( v20 )
        {
          QueryInterface = v20->lpVtbl->QueryInterface;
          if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::QueryInterface )
          {
            Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::QueryInterface(
                          (__int64)v20,
                          &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
                          (void **)&v19);
          }
          else
          {
            Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, AppViewDataSourceAdapterBase **))QueryInterface)(
                          v20,
                          &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
                          &v19);
          }
          Release = v20->lpVtbl->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v20);
          }
          else
          {
            ((void (__fastcall *)(struct IInspectable *))Release)(v20);
          }
        }
        else
        {
          Interface = -2147023728;
        }
      }
      if ( Interface < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          7294LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
          (const char *)(unsigned int)Interface,
          (int)v6);
      }
      v9 = (RTL_SRWLOCK *)v19;
    }
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
      v9 = (RTL_SRWLOCK *)v19;
    }
    if ( v9 )
    {
      v14 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, HWND))*((_QWORD *)v9->Ptr + 3);
      if ( v14 == AppViewDataSourceAdapterBase::OnShellHookMessage )
      {
        v15 = AppViewDataSourceAdapterBase::OnShellHookMessage(v9, a2, a3);
      }
      else
      {
        v15 = v14(v9, a2, a3);
      }
      if ( v19 )
      {
        (*(void (__fastcall **)(AppViewDataSourceAdapterBase *))(*(_QWORD *)v19 + 16LL))(v19);
      }
      result = v15;
    }
    else
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8E,
                           (__int64)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewEventHelpers.h",
                           v16);
  }
  return result;
}
