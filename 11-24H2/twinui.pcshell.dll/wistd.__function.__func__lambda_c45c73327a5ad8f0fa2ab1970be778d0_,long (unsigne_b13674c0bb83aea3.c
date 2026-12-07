/*
 * XREFs of ??R?$__func@V_lambda_c45c73327a5ad8f0fa2ab1970be778d0_@@$$A6AJI_K_J@Z@__function@wistd@@UEAAJ$$QEAI$$QEA_K$$QEA_J@Z
 * Callers:
 *     ?OnMessage@IImmersiveWindowMessageNotificationHandler@Shell@Internal@Windows@@UEAAJI_K_J@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wistd::__function::__func<_lambda_c45c73327a5ad8f0fa2ab1970be778d0_,long (unsigned int,unsigned __int64,__int64)>::operator()(
        __int64 a1,
        unsigned int *a2,
        UndockedSearchAppExperienceManager **a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v5; // rdi
  UndockedSearchAppExperienceManager *v6; // rsi
  unsigned int v7; // ebp
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // rcx
  __int64 (__fastcall *v9)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax
  int v10; // eax
  UndockedSearchAppExperienceManager *v11; // rcx
  __int64 (__fastcall *v12)(UndockedSearchAppExperienceManager *, int, UndockedSearchAppExperienceManager *, unsigned __int64); // rax
  unsigned int v13; // eax
  unsigned int v14; // ebx
  struct IInspectable *v15; // rcx
  struct IInspectable *v17; // [rsp+40h] [rbp+8h] BYREF

  v5 = *a4;
  v6 = *a3;
  v7 = *a2;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v17 = 0LL;
  v8 = *(Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 8);
  if ( v8 )
  {
    v9 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v8 + 24LL);
    if ( v9 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
    {
      v10 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v17);
    }
    else
    {
      v10 = v9(v8, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v17);
    }
  }
  else
  {
    v10 = 0;
  }
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return 0;
  }
  else
  {
    v11 = (UndockedSearchAppExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
    v12 = *(__int64 (__fastcall **)(UndockedSearchAppExperienceManager *, int, UndockedSearchAppExperienceManager *, unsigned __int64))(a1 + 24);
    if ( v12 == UndockedSearchAppExperienceManager::OnMessageHandler )
    {
      v13 = UndockedSearchAppExperienceManager::OnMessageHandler(v11, v7, v6, v5);
    }
    else
    {
      v13 = v12(v11, v7, v6, v5);
    }
    v14 = v13;
    v15 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
    }
  }
  return v14;
}
