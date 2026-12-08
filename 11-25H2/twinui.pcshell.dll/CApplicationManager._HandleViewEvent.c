/*
 * XREFs of ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAVCoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@23456@@Foundation@Windows@@V_lambda_92384902bfd1f3d1753c5cb1acebd2f0_@@$0?0PEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@67893@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManager@23456@@Internal@Foundation@Windows@@U?$AggregateType@PEAVCoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@23456@@234@@Foundation@Windows@@EAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@3@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@56783@@Z@Details@WRL@Microsoft@@UEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlReadOnlySettingChangedEventArgs@789UI@Windows@@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForSelectTargetView@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewEventArgsForSelectTargetView@ViewManagerInterop@Shell@Internal@Windows@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CImmersiveAppFinderByTaskWindow@@QEAA@AEBVCTaskWindowFinder@@W4MatchByWindowFlags@@@Z
 *     ??0CTaskWindowFinder@@QEAA@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_CreatePresentationRequestedArgs@CApplicationManager@@AEAAJPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPresentationRequestedArgs@@@Z
 *     ?_HandleSelectTargetViewForNavigationRequest@CApplicationManager@@AEAAX_KPEAUIPropertySet@Collections@Foundation@Windows@@PEAUIViewEventArgsForSelectTargetView@ViewManagerInterop@Shell@Internal@5@@Z
 *     ?_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@PEAUIViewEventArgsForNavigationRequest@3456@@Z
 *     ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@3456@@Z
 *     ?_HandleWindowingEnvironmentSettingsRequest@CApplicationManager@@AEAAJPEAUIWindowingEnvironmentSettingsArgs@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewClosingAPIs_TryConsolidate_Desktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CApplicationManager::_HandleViewEvent(
        CApplicationManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int (__fastcall ***a3)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **))
{
  __int64 v6; // r8
  __int64 v7; // r9
  int (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  int (__fastcall *v9)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *v10; // rcx
  void *v11; // rcx
  int (__fastcall *v13)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  int (__fastcall *v14)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  int (__fastcall *v15)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  int v16; // eax
  struct Windows::Foundation::Collections::IPropertySet *v17; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *v18; // rcx
  int (__fastcall *v19)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *v20; // rcx
  int (__fastcall *v21)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  int (__fastcall *v22)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  int (__fastcall *v23)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  char v24; // bl
  CTaskWindowFinder *v25; // rax
  __int64 v26; // rax
  void **v27; // rax
  HRESULT v28; // eax
  int (__fastcall *v29)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **); // rbx
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  void *v32; // [rsp+40h] [rbp-40h] BYREF
  __int64 v33; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v34; // [rsp+50h] [rbp-30h] BYREF
  char v35; // [rsp+58h] [rbp-28h]
  _BYTE v36[8]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v37[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v39; // [rsp+C0h] [rbp+40h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *v40; // [rsp+C8h] [rbp+48h] BYREF

  v39 = 0;
  if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **), int *))(*a3)[6])(
         a3,
         &v39) < 0 )
  {
    return 0LL;
  }
  if ( v39 > 12 )
  {
    if ( v39 == 13 )
    {
      v40 = 0LL;
      v29 = **a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      if ( v29(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_8a11574c_5d5f_48d7_bd8c_d7a801fca248,
             &v40) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *))(**((_QWORD **)this + 75) + 120LL))(
          *((_QWORD *)this + 75),
          v40);
      }
      goto LABEL_60;
    }
    if ( v39 != 14 )
    {
      if ( v39 == 35 )
      {
        v24 = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewClosingAPIs_TryConsolidate_Desktop>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ViewClosingAPIs_TryConsolidate_Desktop>::GetImpl'::`2'::impl,
          1u,
          v6,
          v7);
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v40 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        v25 = CTaskWindowFinder::CTaskWindowFinder((CTaskWindowFinder *)&v33, a2);
        v26 = CImmersiveAppFinderByTaskWindow::CImmersiveAppFinderByTaskWindow((__int64)v36, (__int64)v25, 0);
        CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>((__int64)this, v26, &v40, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        if ( v40 )
        {
          v31 = 0LL;
          Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>::As<IImmersiveApplication>(
            (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))&v40,
            (__int64 *)&v31);
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          v27 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this + 6, &v32);
          v28 = IUnknown_QueryService(
                  (IUnknown *)*v27,
                  &guidService,
                  &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
                  &ppvOut);
          if ( v28 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              6068LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
              (const char *)(unsigned int)v28);
            v24 = 0;
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
          if ( v24 )
          {
            (*(void (__fastcall **)(void *, unsigned __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v31, 8LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        return 0LL;
      }
      if ( v39 != 38 )
      {
        return 0LL;
      }
      v40 = 0LL;
      v21 = **a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      if ( v21(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_559064cb_9dc0_4491_9a6c_ace3cd4e51c8,
             &v40) >= 0 )
      {
        CApplicationManager::_HandleWindowingEnvironmentSettingsRequest((RTL_SRWLOCK *)this, v40);
      }
      goto LABEL_60;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    CApplicationManager::_CreatePresentationRequestedArgs(
      this,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
      (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))&ppvOut);
    v40 = 0LL;
    v19 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    if ( v19(
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
           &GUID_ffc41fc2_6037_4426_8bfb_7716e14343f7,
           &v40) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *, void *))(**((_QWORD **)this + 75) + 128LL))(
        *((_QWORD *)this + 75),
        v40,
        ppvOut);
    }
    v20 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *))(*(_QWORD *)v20 + 16LL))(v20);
    }
LABEL_12:
    v11 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
LABEL_16:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      return 0LL;
    }
    return 0LL;
  }
  if ( v39 == 12 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    CApplicationManager::_CreatePresentationRequestedArgs(
      this,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
      (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))&ppvOut);
    v40 = 0LL;
    v23 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    if ( v23(
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
           &GUID_73fde223_ab79_4255_b395_e73cc002703f,
           &v40) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *, void *))(**((_QWORD **)this + 75) + 112LL))(
        *((_QWORD *)this + 75),
        v40,
        ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    return 0LL;
  }
  if ( v39 )
  {
    if ( v39 != 1 )
    {
      if ( v39 == 2 )
      {
        ppvOut = 0LL;
        v8 = (*a3)[7];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **), void **))v8)(
               a3,
               &ppvOut) >= 0 )
        {
          v40 = 0LL;
          v9 = **a3;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          if ( v9(
                 (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
                 &GUID_a8d2a90c_a403_4593_95ff_012516ae9351,
                 &v40) >= 0 )
          {
            CApplicationManager::_HandleViewNavigationRequested(
              this,
              a2,
              (struct Windows::Foundation::Collections::IPropertySet *)ppvOut,
              v40);
          }
          v10 = v40;
          if ( v40 )
          {
            v40 = 0LL;
            (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        goto LABEL_12;
      }
      if ( v39 == 4 )
      {
        AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        v33 = 0LL;
        v34 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v34);
        v35 = 0;
        CApplicationManager::_HandleTaskWindowDestruction(this, (const struct CTaskWindowFinder *)&v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
        return 0LL;
      }
      if ( v39 != 5 )
      {
        return 0LL;
      }
      v40 = 0LL;
      v22 = **a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      if ( v22(
             (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
             &GUID_360030af_7930_47a7_a1dd_184464be39de,
             &v40) >= 0 )
      {
        CApplicationManager::_HandleViewPropertyChanged(this, a2, (HSTRING *)v40);
      }
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      return 0LL;
    }
    ppvOut = 0LL;
    v14 = (*a3)[7];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **), void **))v14)(
           a3,
           &ppvOut) >= 0 )
    {
      v40 = 0LL;
      v15 = **a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView>> )
      {
        v16 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForSelectTargetView>>(
                (__int64)a3,
                &GUID_741390c6_ef1e_43ce_bfc2_6cfb131c012e,
                (__int64 *)&v40);
      }
      else
      {
        v16 = v15(
                (struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)a3,
                &GUID_741390c6_ef1e_43ce_bfc2_6cfb131c012e,
                &v40);
      }
      if ( v16 >= 0 )
      {
        v31 = 0LL;
        if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned __int64 *))(*(_QWORD *)a2 + 584LL))(
               a2,
               &v31) >= 0 )
        {
          CApplicationManager::_HandleSelectTargetViewForNavigationRequest(this, v31, v17, v40);
        }
      }
      v18 = v40;
      if ( v40 )
      {
        v40 = 0LL;
        (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs *))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
    goto LABEL_12;
  }
  v40 = 0LL;
  v13 = (*a3)[7];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  if ( ((int (__fastcall *)(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **), struct Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs **))v13)(
         a3,
         &v40) >= 0 )
  {
    CApplicationManager::_HandleViewCreation(this, a2, (struct IUnknown *)v40);
  }
  v11 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    goto LABEL_16;
  }
  return 0LL;
}
