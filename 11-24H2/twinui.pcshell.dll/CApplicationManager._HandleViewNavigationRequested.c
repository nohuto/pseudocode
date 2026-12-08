/*
 * XREFs of ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@PEAUIViewEventArgsForNavigationRequest@3456@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConditionallyNotifyUAOfLaunch@AppActivationPropertySetHelpers@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?GetDisplayRegionIdInternal@CImmersiveApp@@UEAAIXZ
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIImmersiveApplication@@UIImmersiveApplication2@@UIImmersiveApplicationHolographic@@UIImmersiveApplicationInternal@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UIServiceProvider@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
void __fastcall CApplicationManager::_HandleViewNavigationRequested(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForNavigationRequest *a4)
{
  CImmersiveApp *v8; // rbx
  __int64 (__fastcall *v9)(__int64, GUID *, __int64 *); // rdi
  PVOID Ptr; // rdi
  int (__fastcall *v11)(PVOID, __int64 *, __int64 *); // rbx
  RTL_SRWLOCK *v12; // rbx
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v14; // r8
  HRESULT v15; // edi
  IUnknown *v16; // rcx
  __int64 (__fastcall *v17)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v18; // r8
  HRESULT Service; // ebx
  IUnknown *v20; // rcx
  __int64 v21; // rdx
  __int64 (*v22)(void); // rax
  unsigned int DisplayRegionIdInternal; // eax
  int v24; // eax
  __int64 v25; // rax
  struct Windows::Foundation::Collections::IPropertySet *v26; // r8
  IUnknown *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  CImmersiveApp *v31; // rcx
  int v32; // eax
  int v33; // eax
  IUnknown *punk; // [rsp+30h] [rbp-39h] BYREF
  __int64 *v35; // [rsp+38h] [rbp-31h] BYREF
  __int64 v36; // [rsp+40h] [rbp-29h] BYREF
  CImmersiveApp *v37; // [rsp+48h] [rbp-21h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v40; // [rsp+60h] [rbp-9h] BYREF
  __int64 v41; // [rsp+68h] [rbp-1h]
  IUnknown *v42; // [rsp+70h] [rbp+7h] BYREF
  __int64 v43; // [rsp+78h] [rbp+Fh] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v44; // [rsp+80h] [rbp+17h] BYREF
  char v45; // [rsp+88h] [rbp+1Fh]
  int v46; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v48; // [rsp+D8h] [rbp+6Fh] BYREF

  v48 = 0;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v37 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  pv = 0LL;
  v40 = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v40);
  LOBYTE(v41) = 0;
  v43 = 0LL;
  v44 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
  v45 = 0;
  v46 = 0;
  LODWORD(a2) = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                  (__int64)this,
                  (__int64)&v43,
                  &v37,
                  0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (int)a2 >= 0 )
  {
    v35 = 0LL;
    v8 = v37;
    v9 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v37;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v35);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface(
        (__int64)v8,
        &GUID_8b14e88b_5663_4caf_b196_c31479262831,
        (__int64 *)&v35);
    }
    else
    {
      v9((__int64)v8, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (__int64 *)&v35);
    }
    v36 = 0LL;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v11 = *(int (__fastcall **)(PVOID, __int64 *, __int64 *))(*(_QWORD *)Ptr + 56LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    if ( v11(Ptr, v35, &v36) >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v12 = (RTL_SRWLOCK *)((char *)this + 48);
      punk = 0LL;
      v48 = 2;
      v13 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this + 6) + 32LL);
      v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
      if ( v13 == CWRLObjectWithGITSite::GetSite )
      {
        CWRLObjectWithGITSite::GetSite(v12, &GUID_00000000_0000_0000_c000_000000000046, (void **)v14);
      }
      else
      {
        v13(v12, &GUID_00000000_0000_0000_c000_000000000046, (void **)v14);
      }
      v15 = IUnknown_QueryService(
              punk,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
              &ppvOut);
      v16 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
      }
      if ( v15 >= 0
        && (*(int (__fastcall **)(void *, __int64, struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             v36,
             a3) >= 0 )
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v42 = 0LL;
        v48 = 9;
        v17 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct _GUID *, void **))*((_QWORD *)v12->Ptr + 4);
        v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v42);
        if ( v17 == CWRLObjectWithGITSite::GetSite )
        {
          CWRLObjectWithGITSite::GetSite(v12, &GUID_00000000_0000_0000_c000_000000000046, (void **)v18);
        }
        else
        {
          v17(v12, &GUID_00000000_0000_0000_c000_000000000046, (void **)v18);
        }
        Service = IUnknown_QueryService(
                    v42,
                    &GUID_872c4837_95b9_4aed_8dd6_7d971253eaaa,
                    &GUID_872c4837_95b9_4aed_8dd6_7d971253eaaa,
                    (void **)&punk);
        v20 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
        }
        if ( Service >= 0 )
        {
          v48 = 0;
          if ( ((int (__fastcall *)(IUnknown *, __int64, struct Windows::Foundation::Collections::IPropertySet *, int *))punk->lpVtbl[3].AddRef)(
                 punk,
                 v36,
                 a3,
                 &v48) >= 0 )
          {
            if ( v48 )
            {
              LOBYTE(v21) = 1;
              v33 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForNavigationRequest *, __int64))(*(_QWORD *)a4 + 72LL))(
                      a4,
                      v21);
              if ( v33 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  6179LL,
                  (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
                  (const char *)(unsigned int)v33);
              }
            }
          }
        }
        v22 = *(__int64 (**)(void))(*(_QWORD *)v37 + 640LL);
        if ( (char *)v22 == (char *)CImmersiveApp::GetDisplayRegionIdInternal )
        {
          DisplayRegionIdInternal = CImmersiveApp::GetDisplayRegionIdInternal(v37);
        }
        else
        {
          DisplayRegionIdInternal = v22();
        }
        v24 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForNavigationRequest *, _QWORD))(*(_QWORD *)a4 + 56LL))(
                a4,
                DisplayRegionIdInternal);
        if ( v24 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            6185LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)(unsigned int)v24);
        }
        pv = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        v25 = *v35;
        v40 = -1LL;
        v41 = -1LL;
        if ( (*(int (__fastcall **)(__int64 *, LPVOID *))(v25 + 32))(v35, &pv) >= 0 )
        {
          v32 = AppActivationPropertySetHelpers::ConditionallyNotifyUAOfLaunch(
                  (LPCWSTR)pv,
                  (const unsigned __int16 *)a3,
                  v26);
          if ( v32 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              6195LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v32);
          }
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v40 = 0LL;
        v41 = 0LL;
        v27 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v27->lpVtbl->Release)(v27);
        }
      }
      v28 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
    }
    v29 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = (__int64)v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
  }
  v31 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v31 + 16LL))(v31);
  }
}
