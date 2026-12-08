/*
 * XREFs of ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_e0406ff635fb08f1c21915f069992ce2___1_long_::Invoke
 * Callees:
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z
 *     ??$ActivateInstance@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??$Start@PEBGW4CompactOverlayEnterStyle@@@EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@SA?AV01@$$QEAPEBG$$QEAW4CompactOverlayEnterStyle@@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??4EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?CreateFromValueSet@PropertySetHelper@ShellHelpers@Internal@Windows@@SAJAEAV1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenModeDisabledForView@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?MoveTryPositionPropertiesToPropertySet@@YAJPEAUHWND__@@AEAVPropertySetHelper@ShellHelpers@Internal@Windows@@@Z
 *     ?Remove@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSizeHintHeight@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@M@Z
 *     ?SetSizeHintWidth@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@M@Z
 *     ?SetTargetPresenterKind@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@45@@Z
 *     ?SetTargetViewMode@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4ApplicationViewMode@ViewManagement@UI@5@@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Callback_IAsyncCallback__lambda_2cd8efa9c73fdf6fea1f7977b917e9c3___
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall CAppViewManager::_ShowAsViewModeWorker(
        IUnknown **this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *a2,
        struct IPresentationRequestedArgs *a3)
{
  float v3; // xmm2_4
  __int64 (__fastcall *v7)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v12; // eax
  __int64 v13; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v14; // rcx
  __int64 (__fastcall *v15)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, struct IAsyncCallback **); // rbx
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v19; // rcx
  __int64 (__fastcall *v20)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, __int64 *); // rbx
  int v21; // eax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, struct Windows::Foundation::Collections::IPropertySet **); // rdi
  int v24; // eax
  __int64 v25; // rdx
  struct Windows::Foundation::Collections::IPropertySet *v26; // rdx
  struct IAsyncCallback *v27; // rax
  const unsigned __int16 *v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 (__fastcall *v32)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, __int64 *); // rbx
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64 *); // rdi
  int v36; // eax
  int v37; // ebx
  HWND v38; // r14
  __int64 *v39; // rax
  HRESULT Service; // eax
  __int64 *v41; // rcx
  struct IAsyncCallback *v42; // rbx
  __int64 (__fastcall *v43)(struct IAsyncCallback *, HWND, FullScreenPositionerHelpers **); // rdi
  int v44; // eax
  FullScreenPositionerHelpers *v45; // rbx
  int (__fastcall *v46)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rdi
  __int64 *v47; // rax
  struct IApplicationView *v48; // rdx
  bool v49; // bl
  int v50; // eax
  int v51; // edi
  __int64 *v52; // rcx
  __int64 *v53; // rcx
  __int64 *v54; // rax
  HRESULT v55; // eax
  IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v57)(IUnknownVtbl *, HWND, __int64 *); // rdi
  int v58; // eax
  __int64 v59; // rbx
  __int64 (__fastcall *v60)(__int64, HSTRING_HEADER *); // rdi
  int v61; // eax
  _BOOL8 v62; // rdi
  struct wil::details::IFailureCallback *v63; // rax
  HRESULT v64; // eax
  __int64 v65; // rdx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v66; // rdx
  __int64 v67; // rdx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v68; // rdx
  int v69; // eax
  __int64 v70; // rdx
  int v71; // eax
  int v72; // eax
  __int64 v73; // rdx
  HSTRING v74; // rbx
  int v75; // eax
  int v76; // eax
  __int64 v77; // r8
  int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r8
  __int64 v82; // r8
  char v83; // di
  __int64 v84; // r8
  __int64 v85; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v86; // rbx
  __int64 (__fastcall *v87)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rdi
  int v88; // eax
  __int64 v89; // rdx
  HRESULT v90; // eax
  __int64 v91; // rdx
  LPVOID v92; // rbx
  __int64 (__fastcall *v93)(LPVOID, void *, GUID *, HWND *); // rdi
  int ppv; // [rsp+20h] [rbp-E0h]
  struct Windows::Foundation::Collections::IPropertySet *v96; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v97; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v98; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v99; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v100; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v101; // [rsp+68h] [rbp-98h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v102; // [rsp+70h] [rbp-90h] BYREF
  struct IAsyncCallback *v103; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  __int64 v105; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v106; // [rsp+90h] [rbp-70h] BYREF
  struct IUnknown v107; // [rsp+98h] [rbp-68h] BYREF
  HWND v108; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v109; // [rsp+A8h] [rbp-58h] BYREF
  HWND v110; // [rsp+B0h] [rbp-50h] BYREF
  BOOL v111; // [rsp+B8h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+C0h] [rbp-40h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v113; // [rsp+C8h] [rbp-38h] BYREF
  int v114; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v115; // [rsp+D8h] [rbp-28h] BYREF
  FullScreenPositionerHelpers *v116; // [rsp+E0h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v117; // [rsp+E8h] [rbp-18h] BYREF
  const WCHAR *Reserved1; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v119; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v120; // [rsp+100h] [rbp+0h] BYREF
  __int64 v121; // [rsp+108h] [rbp+8h] BYREF
  HSTRING_HEADER v122; // [rsp+110h] [rbp+10h] BYREF
  HSTRING v123; // [rsp+128h] [rbp+28h]
  volatile signed __int32 *v124[42]; // [rsp+130h] [rbp+30h] BYREF
  volatile signed __int32 *v125[42]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v117 = 0LL;
  v110 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
  v8 = v7(a2, &v117);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2016LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_157:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
    return v9;
  }
  v8 = WindowFromViewWrapper(
         (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v117,
         &v110);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 2017LL;
    goto LABEL_5;
  }
  v97 = 0LL;
  v108 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)a2 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v97);
  v12 = v11(a2, &v97);
  v9 = v12;
  if ( v12 < 0 )
  {
    v13 = 2021LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_156:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v97);
    goto LABEL_157;
  }
  v12 = WindowFromViewWrapper(
          (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v97,
          &v108);
  v9 = v12;
  if ( v12 < 0 )
  {
    v13 = 2022LL;
    goto LABEL_8;
  }
  v114 = 0;
  v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, int *))(*(_QWORD *)a2 + 72LL))(
          a2,
          &v114);
  v9 = v12;
  if ( v12 < 0 )
  {
    v13 = 2025LL;
    goto LABEL_8;
  }
  if ( (unsigned int)(v114 - 1) > 1 )
  {
    v106 = 0;
    v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, unsigned int *))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v106);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 2073LL;
      goto LABEL_8;
    }
    v120 = 0LL;
    v121 = 0LL;
    v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, __int64 *))(*(_QWORD *)a2 + 80LL))(
            a2,
            &v120);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 2076LL;
      goto LABEL_8;
    }
    v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, char *))(*(_QWORD *)a2 + 88LL))(
            a2,
            (char *)&v120 + 4);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 2077LL;
      goto LABEL_8;
    }
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v14) )
    {
LABEL_27:
      v119 = 0LL;
      v12 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, __int64 *))(*(_QWORD *)a2 + 96LL))(
              a2,
              &v119);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 2089LL;
        goto LABEL_8;
      }
      v96 = 0LL;
      if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v19) )
      {
        v115 = 0LL;
        v20 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, __int64 *))a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
        v21 = v20(a2, &GUID_96c11dea_68de_44ef_a7f7_3aa869663d57, &v115);
        v9 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2096LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v21);
LABEL_32:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
LABEL_33:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
          goto LABEL_156;
        }
        v113 = 0LL;
        v22 = v115;
        v23 = *(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)v115 + 56LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
        v24 = v23(v22, &v113);
        v9 = v24;
        if ( v24 < 0 )
        {
          v25 = 2099LL;
LABEL_36:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v25,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
          goto LABEL_32;
        }
        v26 = v113;
        if ( !v113 )
        {
          v123 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v122,
            L"Windows.Foundation.Collections.ValueSet",
            0x28u,
            0x27u);
          v24 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                  (__int64)v123,
                  (__int64 *)&v113);
          v9 = v24;
          if ( v24 < 0 )
          {
            v25 = 2102LL;
            goto LABEL_36;
          }
          v26 = v113;
        }
        Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v103,
          v26);
        v27 = v103;
        v103 = 0LL;
        Reserved1 = 0LL;
        v96 = v27;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Reserved1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
        Windows::Internal::ShellHelpers::PropertySetHelper::Remove(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
          v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v113);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
      }
      else
      {
        v30 = Windows::Internal::ShellHelpers::PropertySetHelper::CreateFromValueSet((struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v96);
        v9 = v30;
        if ( v30 < 0 )
        {
          v31 = 2112LL;
          goto LABEL_46;
        }
      }
      v123 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v122, L"ClientRequestedNavigationType", 0x1Eu, 0x1Du);
      v30 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
              v123,
              v29,
              2u);
      v9 = v30;
      if ( v30 < 0 )
      {
        v31 = 2115LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v31,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v30);
        goto LABEL_33;
      }
      v101 = 0LL;
      v32 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, __int64 *))a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
      v33 = v32(a2, &GUID_ca746cf0_7375_4d7a_9d29_6c72d8b5e684, &v101);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          2123LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v33,
          ppv);
      }
      v100 = 0LL;
      v34 = v101;
      v35 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v101 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
      v36 = v35(v34, &v100);
      v9 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2126LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v36);
LABEL_51:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
        goto LABEL_33;
      }
      v37 = 0;
      if ( v100 )
      {
        LODWORD(v98) = 0;
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v100 + 48LL))(v100, &v98) >= 0 )
        {
          v37 = v98;
          if ( (_DWORD)v98 )
          {
            if ( (_DWORD)v98 == 1 )
            {
              v106 = 1;
            }
          }
          else
          {
            v106 = 0;
          }
        }
      }
      wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v124,
        (__int64)"EnterCompactOverlayModeForView");
      v124[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::EnterCompactOverlayModeForView::`vftable';
      v38 = v110;
      if ( v37 == 2 )
      {
        v103 = 0LL;
        v39 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v103);
        Service = IUnknown_QueryService(
                    this[15],
                    &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                    &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                    (void **)v39);
        v9 = Service;
        if ( Service < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2156LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)Service);
LABEL_61:
          v41 = (__int64 *)&v103;
LABEL_62:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v41);
LABEL_63:
          CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v124);
          goto LABEL_51;
        }
        v116 = 0LL;
        v42 = v103;
        v43 = *(__int64 (__fastcall **)(struct IAsyncCallback *, HWND, FullScreenPositionerHelpers **))(*(_QWORD *)v103 + 48LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v116);
        v44 = v43(v42, v38, &v116);
        v9 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2159LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v44);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v116);
          goto LABEL_61;
        }
        v110 = 0LL;
        v45 = v116;
        v46 = **(int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *))v116;
        v47 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v110);
        if ( v46(v45, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v47) < 0
          || FullScreenPositionerHelpers::IsFullScreenModeDisabledForView(v116, v48) )
        {
          v49 = 0;
        }
        else
        {
          v49 = 1;
          v50 = ViewModePreferencesHelpers::SetTargetPresenterKind(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                  2u);
          v51 = v50;
          if ( v50 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2167LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v50);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v110);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v116);
            v52 = (__int64 *)&v103;
LABEL_70:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v52);
            CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v124);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v97);
            v9 = v51;
            goto LABEL_157;
          }
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v110);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v116);
        v53 = (__int64 *)&v103;
LABEL_97:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v53);
        if ( !v49 )
        {
          v69 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, __int64))(*(_QWORD *)a2 + 104LL))(
                  a2,
                  1LL);
          v9 = v69;
          if ( v69 < 0 )
          {
            v70 = 2228LL;
LABEL_100:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v70,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v69);
            goto LABEL_63;
          }
          goto LABEL_108;
        }
LABEL_105:
        v109 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v109);
        v110 = (HWND)a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v110);
        Microsoft::WRL::Callback_IAsyncCallback__lambda_2cd8efa9c73fdf6fea1f7977b917e9c3___(
          (volatile int **)&v103,
          &v110);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v110);
        v71 = CAppViewManager::_ShowViewAsyncWorker(
                (CAppViewManager *)this,
                v38,
                v108,
                (const struct CAppViewManager::ShowViewAsyncOptions *)&v120,
                v96,
                v103,
                a3);
        if ( v71 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2224LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v71);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v109);
LABEL_108:
        if ( *v124[34] == 1 )
        {
          wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v124);
        }
        CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v124);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v100);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v101);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
        goto LABEL_159;
      }
      if ( v106 != 1 )
      {
        if ( !v106 )
        {
          v69 = ViewModePreferencesHelpers::SetTargetViewMode(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                  0);
          v9 = v69;
          if ( v69 < 0 )
          {
            v70 = 2199LL;
            goto LABEL_100;
          }
          MoveTryPositionPropertiesToPropertySet(v38, (struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v96);
        }
        goto LABEL_105;
      }
      v107.lpVtbl = 0LL;
      v54 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v107);
      v55 = IUnknown_QueryService(
              this[15],
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              (void **)v54);
      v9 = v55;
      if ( v55 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2173LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v55);
LABEL_76:
        v41 = (__int64 *)&v107;
        goto LABEL_62;
      }
      v105 = 0LL;
      lpVtbl = v107.lpVtbl;
      v57 = (__int64 (__fastcall *)(IUnknownVtbl *, HWND, __int64 *))*((_QWORD *)v107.lpVtbl->QueryInterface + 6);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v105);
      v58 = v57(lpVtbl, v38, &v105);
      v9 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2176LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v58);
LABEL_79:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v105);
        goto LABEL_76;
      }
      memset(&v122, 0, sizeof(v122));
      v59 = v105;
      v60 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v105 + 136LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v122);
      *(_QWORD *)&v122.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&v122.Reserved.Reserved2[16] = -1LL;
      v61 = v60(v59, &v122);
      v9 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2178LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v61);
LABEL_82:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v122);
        goto LABEL_79;
      }
      v62 = v108 != v38;
      v111 = v108 == v38;
      Reserved1 = (const WCHAR *)v122.Reserved.Reserved1;
      v63 = CAppViewManagerTelemetry::EnterCompactOverlayModeForView::Start<unsigned short const *,enum CompactOverlayEnterStyle>(
              (struct wil::details::IFailureCallback *)v125,
              &Reserved1,
              &v111);
      CAppViewManagerTelemetry::EnterCompactOverlayModeForView::operator=((__int64)v124, (__int64)v63);
      CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v125);
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v64 = IUnknown_QueryService(
              this[15],
              &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
              &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
              &ppvOut);
      v9 = v64;
      if ( v64 < 0 )
      {
        v65 = 2183LL;
LABEL_85:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v65,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v64);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_82;
      }
      LODWORD(v98) = 0;
      v64 = (*(__int64 (__fastcall **)(void *, __int64, _BOOL8, __int64 *))(*(_QWORD *)ppvOut + 96LL))(
              ppvOut,
              v105,
              v62,
              &v98);
      v9 = v64;
      if ( v64 < 0 )
      {
        v65 = 2186LL;
        goto LABEL_85;
      }
      v49 = (_DWORD)v98 != 0;
      if ( (_DWORD)v98 )
      {
        v51 = ViewModePreferencesHelpers::SetTargetViewMode(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                v106);
        if ( v51 < 0 )
        {
          v67 = 2191LL;
LABEL_91:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v67,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v51);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v122);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v105);
          v52 = (__int64 *)&v107;
          goto LABEL_70;
        }
        v51 = ViewModePreferencesHelpers::SetSizeHintWidth((ViewModePreferencesHelpers *)&v96, v66, v3);
        if ( v51 < 0 )
        {
          v67 = 2192LL;
          goto LABEL_91;
        }
        v51 = ViewModePreferencesHelpers::SetSizeHintHeight((ViewModePreferencesHelpers *)&v96, v68, v3);
        if ( v51 < 0 )
        {
          v67 = 2193LL;
          goto LABEL_91;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v122);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v105);
      v53 = (__int64 *)&v107;
      goto LABEL_97;
    }
    v103 = 0LL;
    v15 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, struct IAsyncCallback **))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
    v16 = v15(a2, &GUID_0aeab5ac_7d83_4aa1_9fca_917d7d7bc43f, &v103);
    v17 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(struct IAsyncCallback *, __int64 *))(*(_QWORD *)v103 + 48LL))(v103, &v121);
      v17 = retaddr;
      if ( v16 >= 0 )
      {
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v103);
        goto LABEL_27;
      }
      v18 = 2084LL;
    }
    else
    {
      v18 = 2082LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      v18,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_26;
  }
  v99 = 0LL;
  v72 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
          (__int64 (__fastcall ****)(__int64, int *, __int64))&v97,
          &v99);
  v9 = v72;
  if ( v72 < 0 )
  {
    v73 = 2030LL;
LABEL_113:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v73,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v72);
LABEL_155:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v99);
    goto LABEL_156;
  }
  v111 = 0;
  v72 = (*(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v99 + 48LL))(v99, &v111);
  v9 = v72;
  if ( v72 < 0 )
  {
    v73 = 2032LL;
    goto LABEL_113;
  }
  v96 = 0LL;
  v74 = *Windows::Internal::StringReference::StringReference(
           (HSTRING *)&v122,
           L"Windows.Internal.Shell.ModalExperience.ModalExperienceOptions");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
  v75 = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>(
          (__int64)v74,
          &v96);
  v9 = v75;
  if ( v75 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2038LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v75);
LABEL_154:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
    goto LABEL_155;
  }
  v102 = 0LL;
  v76 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v96,
          (__int64 *)&v102);
  v9 = v76;
  if ( v76 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2041LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v76);
LABEL_153:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v102);
    goto LABEL_154;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v98,
    v102);
  v123 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v122,
    L"ModalExperienceOption.ShouldDisplayFullscreen",
    0x2Eu,
    0x2Du);
  v78 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v98, (__int64)v123, v77, 0);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2044LL;
LABEL_122:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v79,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v78);
LABEL_152:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
    goto LABEL_153;
  }
  v123 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v122,
    L"ModalExperienceOption.SuppressSplashscreen",
    0x2Bu,
    0x2Au);
  v78 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v98, (__int64)v123, v80, 1);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2045LL;
    goto LABEL_122;
  }
  v123 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v122,
    L"ModalExperienceOption.SuppressTitleBar",
    0x27u,
    0x26u);
  v78 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v98, (__int64)v123, v81, 0);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2046LL;
    goto LABEL_122;
  }
  v123 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v122,
    L"ModalExperienceOption.LinkAsTreeNode",
    0x25u,
    0x24u);
  v78 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v98, (__int64)v123, v82, 1);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2047LL;
    goto LABEL_122;
  }
  v83 = v114 == 1;
  v123 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v122,
    L"ModalExperienceOption.DismissOnIdle",
    0x24u,
    0x23u);
  v78 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v98, (__int64)v123, v84, v83);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2050LL;
    goto LABEL_122;
  }
  v123 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v122,
    L"ModalExperienceOption.ShouldLightDismiss",
    0x29u,
    0x28u);
  v78 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(&v98, (__int64)v123, v85, v83);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2051LL;
    goto LABEL_122;
  }
  Reserved1 = 0LL;
  v78 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, const WCHAR **))(*(_QWORD *)a2 + 96LL))(
          a2,
          &Reserved1);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2054LL;
    goto LABEL_122;
  }
  v78 = (*(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *, const WCHAR *))(*(_QWORD *)v96 + 48LL))(
          v96,
          Reserved1);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2055LL;
    goto LABEL_122;
  }
  v78 = (*(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *, _QWORD))(*(_QWORD *)v96 + 80LL))(
          v96,
          0LL);
  v9 = v78;
  if ( v78 < 0 )
  {
    v79 = 2056LL;
    goto LABEL_122;
  }
  string = 0LL;
  v86 = v117;
  v87 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)v117 + 480LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v88 = v87(v86, &string);
  v9 = v88;
  if ( v88 < 0 )
  {
    v89 = 2059LL;
LABEL_141:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v89,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v88);
LABEL_151:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_152;
  }
  v88 = (*(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *, HSTRING))(*(_QWORD *)v96 + 96LL))(
          v96,
          string);
  v9 = v88;
  if ( v88 < 0 )
  {
    v89 = 2060LL;
    goto LABEL_141;
  }
  v108 = 0LL;
  v109 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v109);
  v90 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v109);
  v9 = v90;
  if ( v90 < 0 )
  {
    v91 = 2065LL;
LABEL_150:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v91,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v90);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v109);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v108);
    goto LABEL_151;
  }
  v92 = v109;
  v93 = *(__int64 (__fastcall **)(LPVOID, void *, GUID *, HWND *))(*(_QWORD *)v109 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v108);
  v90 = v93(v92, &unk_180810EE0, &GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683, &v108);
  v9 = v90;
  if ( v90 < 0 )
  {
    v91 = 2066LL;
    goto LABEL_150;
  }
  v90 = (*(__int64 (__fastcall **)(HWND, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, BOOL, struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v108 + 48LL))(
          v108,
          v117,
          v111,
          v96);
  v9 = v90;
  if ( v90 < 0 )
  {
    v91 = 2068LL;
    goto LABEL_150;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v109);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v108);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v98);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v102);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v99);
LABEL_159:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v97);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
  return 0LL;
}
