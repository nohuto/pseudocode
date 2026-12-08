/*
 * XREFs of ?ReconcileAutorotationPreferences@CImmersiveApp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIApplicationActivationHistory@@UIImmersiveWindowManager@@UIImmersiveMonitorNotification@@UIImmersiveWindowManagerInternal@@UIObjectProvider@@UIPresentedWindowOverride@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall CImmersiveApp::ReconcileAutorotationPreferences(CImmersiveApp *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 (__fastcall *v3)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v4; // r8
  IUnknownVtbl *lpVtbl; // rcx
  bool v6; // di
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v8; // r8
  struct IUnknown *v9; // rbx
  __int64 (__fastcall *v10)(struct IUnknown *, GUID *, __int64 *); // rdi
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rcx
  bool v14; // bl
  IUnknownVtbl *v15; // rcx
  IUnknownVtbl *v16; // rcx
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown v18; // [rsp+68h] [rbp+38h] BYREF
  struct IUnknown v19; // [rsp+70h] [rbp+40h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this - 64);
  v18.lpVtbl = 0LL;
  LODWORD(v17) = 2;
  v3 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this - 8) + 32LL);
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v18);
  if ( v3 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)v4);
  }
  else
  {
    v3(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)v4);
  }
  lpVtbl = v18.lpVtbl;
  v6 = v18.lpVtbl != 0LL;
  if ( v18.lpVtbl )
  {
    v18.lpVtbl = 0LL;
    (*((void (__fastcall **)(IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  if ( v6 && (*((_BYTE *)this + 456) & 2) != 0 )
  {
    v18.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v19.lpVtbl = 0LL;
    LODWORD(v17) = 9;
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct _GUID *, void **))*((_QWORD *)v2->Ptr + 4);
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v19);
    if ( v7 == CWRLObjectWithGITSite::GetSite )
    {
      CWRLObjectWithGITSite::GetSite(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)v8);
    }
    else
    {
      v7(v2, &GUID_00000000_0000_0000_c000_000000000046, (void **)v8);
    }
    v9 = (struct IUnknown *)v19.lpVtbl;
    v18.lpVtbl = 0LL;
    v17 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct IUnknown *, GUID *, __int64 *))v19.lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationActivationHistory,IImmersiveWindowManager,IImmersiveMonitorNotification,IImmersiveWindowManagerInternal,IObjectProvider,IPresentedWindowOverride>>::QueryInterface )
    {
      v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationActivationHistory,IImmersiveWindowManager,IImmersiveMonitorNotification,IImmersiveWindowManagerInternal,IObjectProvider,IPresentedWindowOverride>>::QueryInterface(
              v9,
              &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
              &v17);
    }
    else
    {
      v11 = v10(v9, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v17);
    }
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IUnknown *))(*(_QWORD *)v17 + 24LL))(
              v17,
              &GUID_f6bba08c_f8c6_470b_937a_5b2687c0ffee,
              &GUID_f6bba08c_f8c6_470b_937a_5b2687c0ffee,
              &v18);
    }
    v13 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v12 >= 0;
    v15 = v19.lpVtbl;
    if ( v19.lpVtbl )
    {
      v19.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v15->QueryInterface + 2))(v15);
    }
    if ( v14 )
    {
      (*((void (__fastcall **)(IUnknownVtbl *))v18.lpVtbl->QueryInterface + 4))(v18.lpVtbl);
    }
    v16 = v18.lpVtbl;
    if ( v18.lpVtbl )
    {
      v18.lpVtbl = 0LL;
      (*((void (__fastcall **)(IUnknownVtbl *))v16->QueryInterface + 2))(v16);
    }
  }
}
