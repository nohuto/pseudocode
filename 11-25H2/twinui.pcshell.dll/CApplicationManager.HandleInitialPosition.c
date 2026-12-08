/*
 * XREFs of ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPresentationLayer@CImmersiveApp@@UEAAJPEAPEAUIApplicationPresentationLayer@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CApplicationManager::HandleInitialPosition(
        CApplicationManager *this,
        void (__fastcall ***a2)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **),
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4,
        struct IImmersiveApplicationInternal *a5)
{
  CApplicationManager *v9; // rcx
  int v10; // ebx
  void (__fastcall *v11)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **); // rbx
  int PresentationLayer; // eax
  int v13; // eax
  __int64 (__fastcall *v14)(RTL_SRWLOCK *, struct _GUID *, void **); // rdi
  __int64 *v15; // r8
  RTL_SRWLOCK *v16; // rcx
  IUnknown *v17; // rcx
  __int64 v18; // rax
  struct IImmersiveApplicationInternal *v19; // rdi
  void (__fastcall *v20)(struct IImmersiveApplicationInternal *, GUID *, IUnknown **); // rbx
  PVOID Ptr; // rdi
  __int64 (__fastcall *v22)(PVOID, IUnknown *, __int64 *); // rbx
  __int64 v23; // rcx
  void *v24; // rcx
  struct IApplicationPresentationLayer *v25; // rcx
  struct IApplicationView *v26; // rcx
  struct IApplicationPresentationLayer *v28; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  struct IApplicationView *v30; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v33; // [rsp+80h] [rbp+30h] BYREF

  LODWORD(v33) = 0;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v30);
  v10 = CApplicationManager::_HandleCreation_EnsureApplicationView(v9, a2, 0LL, &v30);
  if ( v10 < 0 )
  {
    goto LABEL_26;
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v28 = 0LL;
  v11 = (*a2)[63];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( (char *)v11 == (char *)CImmersiveApp::GetPresentationLayer )
  {
    PresentationLayer = CImmersiveApp::GetPresentationLayer((CImmersiveApp *)a2, &v28);
  }
  else
  {
    PresentationLayer = ((__int64 (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, struct IImmersiveApplication **), struct IApplicationPresentationLayer **))v11)(
                          a2,
                          &v28);
  }
  if ( PresentationLayer >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(struct IApplicationPresentationLayer *))(*(_QWORD *)v28 + 224LL))(v28);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3539LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  LODWORD(v33) = 2;
  v14 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this - 24) + 32LL);
  v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&punk);
  v16 = (RTL_SRWLOCK *)((char *)this - 192);
  if ( v14 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v16, &GUID_00000000_0000_0000_c000_000000000046, (void **)v15);
  }
  else
  {
    v14(v16, &GUID_00000000_0000_0000_c000_000000000046, (void **)v15);
  }
  v10 = IUnknown_QueryService(
          punk,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
          &ppvOut);
  v17 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v17->lpVtbl->Release)(v17);
  }
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    v33 = 0LL;
    v19 = a5;
    if ( a5 )
    {
      punk = 0LL;
      v20 = **(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, IUnknown **))a5;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      v20(v19, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &punk);
      Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
      v22 = *(__int64 (__fastcall **)(PVOID, IUnknown *, __int64 *))(*(_QWORD *)Ptr + 56LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
      v10 = v22(Ptr, punk, &v33);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
      if ( v10 < 0 )
      {
LABEL_18:
        v23 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        if ( v10 >= 0 )
        {
          v10 = CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition(
                  (CApplicationManager *)((char *)this - 240),
                  (struct IImmersiveApplicationInternal *)a2);
        }
        goto LABEL_22;
      }
      v18 = v33;
    }
    v10 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, struct IUnknown *, struct IPresentationRequestedArgs *, __int64))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            v30,
            a3,
            a4,
            v18);
    goto LABEL_18;
  }
LABEL_22:
  v24 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v25 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct IApplicationPresentationLayer *))(*(_QWORD *)v25 + 16LL))(v25);
  }
LABEL_26:
  v26 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return (unsigned int)v10;
}
