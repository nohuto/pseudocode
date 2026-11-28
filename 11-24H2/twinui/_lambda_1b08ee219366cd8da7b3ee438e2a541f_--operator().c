/*
 * XREFs of _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator() @ 0x1800665C0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_1b08ee219366cd8da7b3ee438e2a541f__&__1_long_::Invoke @ 0x180065B90 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_--DelegateInvo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z @ 0x180037E00 (-OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z.c)
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1800674B0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()(
        Microsoft::WRL::Details::WeakReferenceImpl **a1,
        int a2)
{
  struct IInspectable *v4; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl *v5; // rcx
  __int64 (__fastcall *v6)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  int v7; // eax
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rdi
  __int64 (__fastcall *v9)(CompactOverlayManager *, int); // rax
  _BOOL8 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  CompactOverlayManager *v13; // rcx
  struct IInspectable *v14; // rcx
  CompactOverlayManager *v16; // rcx
  struct IInspectable *v17; // rcx
  struct IInspectable *v18; // [rsp+40h] [rbp+20h] BYREF
  CompactOverlayManager *v19; // [rsp+50h] [rbp+30h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
  v4 = 0LL;
  v18 = 0LL;
  v5 = *a1;
  if ( *a1 )
  {
    v6 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v5 + 24LL);
    if ( v6 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      v7 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v18);
    else
      v7 = v6(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v18);
    if ( v7 < 0 )
      goto LABEL_14;
    v4 = v18;
  }
  QueryInterface = v4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  if ( ((int (__fastcall *)(struct IInspectable *, GUID *, CompactOverlayManager **))QueryInterface)(
         v4,
         &GUID_7fa3af09_6a17_428e_b189_24c276ea9f96,
         &v19) >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CompactOverlayManager *, int))(*(_QWORD *)v19 + 32LL);
    v10 = a2 == 0;
    if ( v9 == CompactOverlayManager::OnLauncherVisibilityChanged )
      v11 = CompactOverlayManager::OnLauncherVisibilityChanged(v19, v10);
    else
      v11 = v9(v19, v10);
    v12 = v11;
    v13 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(CompactOverlayManager *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v14->lpVtbl->Release)(v14);
    }
    return v12;
  }
LABEL_14:
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(CompactOverlayManager *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v17->lpVtbl->Release)(v17);
  }
  return 0LL;
}
