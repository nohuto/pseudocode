/*
 * XREFs of ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@3456@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_HandleUniversalFrameChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_HandleUniversalTitleBarVisibilityChangeRequest@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?get_PropertyKey@ViewEventArgsForPropertyChanged@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIImmersiveApplication@@UIImmersiveApplication2@@UIImmersiveApplicationHolographic@@UIImmersiveApplicationInternal@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UIServiceProvider@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
void __fastcall CApplicationManager::_HandleViewPropertyChanged(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HSTRING *a3)
{
  __int64 (__fastcall *Ptr)(HSTRING *, HSTRING *); // rdi
  HSTRING *p_string1; // rdx
  HSTRING *v8; // rcx
  int i; // eax
  HRESULT v10; // eax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  unsigned int v13; // eax
  UINT32 v14; // edx
  HRESULT v15; // eax
  unsigned int v16; // eax
  UINT32 v17; // edx
  HRESULT v18; // eax
  HRESULT v19; // eax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  int First; // ebx
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, GUID *, __int64 *); // rdi
  int (__fastcall *v26)(__int64 (__fastcall *)(HSTRING *, HSTRING *), __int64, __int64 *); // rbx
  int (__fastcall *v27)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING, unsigned int *); // rbx
  HRESULT v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // r8
  __int64 (__fastcall *v31)(RTL_SRWLOCK *, struct _GUID *, void **); // rsi
  __int64 *v32; // r8
  RTL_SRWLOCK *v33; // rcx
  HRESULT v34; // edi
  IUnknown *v35; // rcx
  void *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  void (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rcx
  void (__fastcall ***v41)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v42)(__int64, _DWORD *, __int64 *); // rdi
  CTaskWindowFinder *v43; // rax
  __int64 v44; // rax
  unsigned int v45; // ebx
  INT32 result; // [rsp+30h] [rbp-69h] BYREF
  __int64 v47; // [rsp+38h] [rbp-61h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-59h] BYREF
  __int64 v49; // [rsp+48h] [rbp-51h] BYREF
  __int64 v50; // [rsp+50h] [rbp-49h] BYREF
  __int64 (__fastcall ***v51)(__int64, _DWORD *, __int64 *); // [rsp+58h] [rbp-41h] BYREF
  unsigned int v52; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  int v55; // [rsp+78h] [rbp-21h]
  __int64 v56; // [rsp+80h] [rbp-19h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v57; // [rsp+88h] [rbp-11h] BYREF
  char v58; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-1h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v55 = 0;
  string1 = 0LL;
  Ptr = (__int64 (__fastcall *)(HSTRING *, HSTRING *))*((_QWORD *)*a3 + 6);
  WindowsDeleteString(0LL);
  string1 = 0LL;
  p_string1 = &string1;
  v8 = a3;
  if ( Ptr != ViewEventArgsForPropertyChanged::get_PropertyKey )
  {
    goto LABEL_62;
  }
  for ( i = ViewEventArgsForPropertyChanged::get_PropertyKey(a3, &string1); ; i = Ptr(v8, p_string1) )
  {
    if ( i < 0 )
    {
      goto LABEL_22;
    }
    result = 0;
    string = 0LL;
    v10 = WindowsCreateStringReference(L"BackVisible", 0xBu, &hstringHeader, &string);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
      __debugbreak();
    }
    if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
    {
      string = 0LL;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v47 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      v43 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)&v56, a2);
      v44 = CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow((__int64)&hstringHeader, (__int64)v43, 0);
      v45 = (unsigned int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
                            (__int64)this,
                            v44,
                            &v47,
                            0LL) >> 31;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      if ( (unsigned __int8)v45 != 1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 208LL))(v47);
      }
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      goto LABEL_22;
    }
    string = 0LL;
    v11 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( aWindowframesty[v12] );
    if ( v12 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v13 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v12);
    v14 = v13 - 1;
    if ( (unsigned int)v12 < v13 )
    {
      v14 = v12;
    }
    v15 = WindowsCreateStringReference(L"WindowFrameStyle", v14, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
      __debugbreak();
    }
    if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
    {
      v20 = CApplicationManager::_HandleUniversalFrameChangeRequest(this, a2);
      v21 = retaddr;
      if ( v20 >= 0 )
      {
        goto LABEL_22;
      }
      v22 = 6578LL;
LABEL_28:
      wil::details::in1diag3::_Log_Hr(
        v21,
        v22,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_22;
    }
    string = 0LL;
    do
    {
      ++v11;
    }
    while ( aTitlebarvisibl[v11] );
    if ( v11 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v16 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
    v17 = v16 - 1;
    if ( (unsigned int)v11 < v16 )
    {
      v17 = v11;
    }
    v18 = WindowsCreateStringReference(L"TitleBarVisible", v17, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18);
      __debugbreak();
    }
    if ( WindowsCompareStringOrdinal(string1, string, &result) >= 0 && !result )
    {
      v20 = CApplicationManager::_HandleUniversalTitleBarVisibilityChangeRequest(this, a2);
      v21 = retaddr;
      if ( v20 >= 0 )
      {
        goto LABEL_22;
      }
      v22 = 6582LL;
      goto LABEL_28;
    }
    string = 0LL;
    v19 = WindowsCreateStringReference(L"FrameworkViewType", 0x11u, &hstringHeader, &string);
    if ( v19 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
      __debugbreak();
    }
    if ( WindowsCompareStringOrdinal(string1, string, &result) < 0 || result )
    {
      goto LABEL_22;
    }
    string = 0LL;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v51 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    v56 = 0LL;
    v57 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v57);
    v58 = 0;
    hstringHeader.Reserved.Reserved1 = 0LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    hstringHeader.Reserved.Reserved2[16] = 0;
    LODWORD(string) = 0;
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
              (__int64)this,
              (__int64)&hstringHeader,
              &v51,
              0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader.Reserved.Reserved2[8]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
    v47 = 0LL;
    if ( First >= 0 )
    {
      v41 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v51;
      v42 = (*v51)[44];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      First = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, GUID *, __int64 *))v42)(
                v41,
                2LL,
                &GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee,
                &v47);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( First < 0
      || !(*(unsigned __int8 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v47 + 48LL))(
            v47,
            a2) )
    {
      goto LABEL_56;
    }
    v50 = 0LL;
    v24 = (__int64)v51;
    v25 = (__int64 (__fastcall *)(__int64, GUID *, __int64 *))**v51;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v50);
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface(
        v24,
        &GUID_8b14e88b_5663_4caf_b196_c31479262831,
        &v50);
    }
    else
    {
      v25(v24, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v50);
    }
    v49 = 0LL;
    Ptr = (__int64 (__fastcall *)(HSTRING *, HSTRING *))CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v26 = *(int (__fastcall **)(__int64 (__fastcall *)(HSTRING *, HSTRING *), __int64, __int64 *))(*(_QWORD *)Ptr + 56LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v49);
    if ( v26(Ptr, v50, &v49) < 0 )
    {
      goto LABEL_52;
    }
    v52 = 0;
    v27 = *(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING, unsigned int *))(*(_QWORD *)a2 + 368LL);
    string = 0LL;
    v28 = WindowsCreateStringReference(L"FrameworkViewType", 0x11u, &hstringHeader, &string);
    if ( v28 >= 0 )
    {
      break;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v28);
LABEL_62:
    ;
  }
  if ( v27(a2, string, &v52) >= 0 )
  {
    v29 = v52;
    if ( v52 )
    {
      v30 = 0LL;
      if ( v52 == 1 )
      {
        v30 = 64LL;
      }
    }
    else
    {
      v30 = 32LL;
    }
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v49 + 464LL))(v49, 96LL, v30);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    punk = 0LL;
    v55 = 32;
    v31 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this + 6) + 32LL);
    v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
    v33 = (RTL_SRWLOCK *)((char *)this + 48);
    if ( v31 == CWRLObjectWithGITSite::GetSite )
    {
      CWRLObjectWithGITSite::GetSite(v33, &GUID_00000000_0000_0000_c000_000000000046, (void **)v32);
    }
    else
    {
      v31(v33, &GUID_00000000_0000_0000_c000_000000000046, (void **)v32);
    }
    v34 = IUnknown_QueryService(
            punk,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_d452bf19_b505_4b1c_8182_1cc821a13092,
            &ppvOut);
    v35 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v35->lpVtbl->Release)(v35);
    }
    if ( v34 >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v49, v29);
    }
    v36 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
    }
  }
LABEL_52:
  v37 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
LABEL_56:
  v39 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v51;
  if ( v51 )
  {
    v51 = 0LL;
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v40)[2])(v40);
  }
LABEL_22:
  WindowsDeleteString(string1);
}
