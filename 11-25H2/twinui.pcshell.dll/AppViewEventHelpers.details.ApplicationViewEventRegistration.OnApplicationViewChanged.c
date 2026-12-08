/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _lambda_4181134c5161f261fff3e61f273c9fd8_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?OnApplicationViewChanged@AppViewDataSourceAdapterBase@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppViewEventHelpers::details::ApplicationViewEventRegistration::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a2,
        unsigned int a3,
        __int64 a4)
{
  struct IInspectable *v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  Microsoft::WRL::Details::WeakReferenceImpl *Ptr; // r9
  RTL_SRWLOCK *v11; // rcx
  __int64 (__fastcall *v12)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax
  int Interface; // ebx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  void (*Release)(void); // rax
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, unsigned int); // rax
  unsigned int v17; // ebx
  const char *v18; // r9
  __int64 result; // rax
  int v20; // [rsp+20h] [rbp-38h]
  struct IInspectable *v21[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v23; // [rsp+60h] [rbp+8h] BYREF

  v23 = 0LL;
  v8 = (struct IInspectable *)&a1[7];
  AcquireSRWLockShared(a1 + 7);
  try
  {
    v21[1] = v8;
    v9 = v23;
    v23 = 0LL;
    if ( v9 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v9->Ptr + 2))(v9);
    }
    Ptr = (Microsoft::WRL::Details::WeakReferenceImpl *)a1[8].Ptr;
    v11 = 0LL;
    v23 = 0LL;
    if ( Ptr )
    {
      v21[0] = 0LL;
      v12 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)Ptr + 24LL);
      if ( v12 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      {
        Interface = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
                      Ptr,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      v21);
      }
      else
      {
        Interface = v12(Ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, v21);
      }
      if ( Interface >= 0 )
      {
        if ( v21[0] )
        {
          QueryInterface = v21[0]->lpVtbl->QueryInterface;
          if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::QueryInterface )
          {
            Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::QueryInterface(
                          (__int64)v21[0],
                          &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                          (void **)&v23);
          }
          else
          {
            Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, RTL_SRWLOCK **))QueryInterface)(
                          v21[0],
                          &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                          &v23);
          }
          Release = (void (*)(void))v21[0]->lpVtbl->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,AppViewDataSourceAdapterBase,IAppViewDataSourceAdapter,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v21[0]);
          }
          else
          {
            Release();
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
          v20);
      }
      v11 = v23;
    }
    if ( v8 )
    {
      ReleaseSRWLockShared((PSRWLOCK)v8);
      v11 = v23;
    }
    if ( v11 )
    {
      v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, unsigned int))*((_QWORD *)v11->Ptr + 3);
      if ( v16 == AppViewDataSourceAdapterBase::OnApplicationViewChanged )
      {
        v17 = AppViewDataSourceAdapterBase::OnApplicationViewChanged(v11, a2, a3);
      }
      else
      {
        v17 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, _QWORD, __int64))v16)(
                v11,
                a2,
                a3,
                a4);
      }
      if ( v23 )
      {
        (*((void (__fastcall **)(RTL_SRWLOCK *))v23->Ptr + 2))(v23);
      }
      result = v17;
    }
    else
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F,
                           (unsigned int)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewEventHelpers.h",
                           v18);
  }
  return result;
}
