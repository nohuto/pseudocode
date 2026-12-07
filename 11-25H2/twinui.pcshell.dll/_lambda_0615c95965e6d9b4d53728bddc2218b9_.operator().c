/*
 * XREFs of _lambda_0615c95965e6d9b4d53728bddc2218b9_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_0615c95965e6d9b4d53728bddc2218b9___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::Invoke
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_0615c95965e6d9b4d53728bddc2218b9_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v5; // rcx
  __int64 (__fastcall *v6)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  struct IInspectable *v9; // rcx
  struct IInspectable *v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v11 = 0LL;
  v5 = (Microsoft::WRL::Details::WeakReferenceImpl *)a1[1];
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v5 + 24LL);
    if ( v6 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    {
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v11);
    }
    else
    {
      v6(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v11);
    }
  }
  if ( !v11 )
  {
    return 2147943568LL;
  }
  LOBYTE(v12) = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v12) >= 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v8 = *(_QWORD *)(*a1 + 136LL);
    if ( v8 )
    {
      LOBYTE(v7) = (_BYTE)v12 != 0;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v8 + 512LL))(
        v8,
        (*a1 + 8LL) & -(__int64)(*a1 != 0LL),
        v7);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v9->lpVtbl->Release)(v9);
  }
  return 0LL;
}
