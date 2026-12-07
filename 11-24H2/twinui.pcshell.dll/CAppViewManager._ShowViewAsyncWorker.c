/*
 * XREFs of ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     _lambda_63662cd9376551e4950848a042514280_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4af9e279c0557e674118e7fededcb641___1_long_::Invoke
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetAppActivationResponse@PositionerPropertySetHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@E@Z
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?StartActivity@ShowViewAsyncWorker@CAppViewManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ll
 *     WPP_SF_qqLL
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CAppViewManager::_ShowViewAsyncWorker(
        CAppViewManager *this,
        HWND a2,
        HWND a3,
        const struct CAppViewManager::ShowViewAsyncOptions *a4,
        struct Windows::Foundation::Collections::IPropertySet *a5,
        struct IAsyncCallback *a6,
        struct IPresentationRequestedArgs *a7)
{
  CAppViewManager *v10; // r12
  __int64 v11; // r15
  bool v12; // bl
  __int64 v13; // r8
  bool v14; // sf
  int v15; // eax
  bool v16; // zf
  char v17; // r14
  char v18; // r15
  int v19; // esi
  RTL_SRWLOCK *v20; // rbx
  __int64 v21; // r8
  int GlomForWindow; // edi
  bool v23; // r12
  CAppViewManager *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // r14
  CAppViewManager *v28; // rdx
  unsigned int *v29; // rbx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v30; // rdx
  int v31; // eax
  __int64 v32; // rsi
  __int64 (__fastcall *v33)(__int64, HWND, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IImmersiveApplicationInternal **); // rdi
  int v34; // eax
  int v35; // r14d
  RTL_SRWLOCK *v36; // rbx
  struct IAsyncCallback *v37; // r13
  struct IImmersiveApplicationInternal *v38; // rcx
  struct IImmersiveApplicationInternal *v39; // rcx
  struct IImmersiveApplicationInternal *v40; // rcx
  struct IIAMServiceProvider *v41; // rcx
  __int64 v43; // [rsp+20h] [rbp-E0h]
  bool v44; // [rsp+40h] [rbp-C0h] BYREF
  bool v45; // [rsp+41h] [rbp-BFh] BYREF
  char v46; // [rsp+42h] [rbp-BEh]
  CAppViewManager *v47; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveApplicationInternal *v49; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveApplicationInternal *v50; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v51; // [rsp+68h] [rbp-98h] BYREF
  struct IAsyncCallback *v52; // [rsp+70h] [rbp-90h]
  struct IIAMServiceProvider *v53; // [rsp+78h] [rbp-88h] BYREF
  HWND v54; // [rsp+80h] [rbp-80h]
  PSRWLOCK v55; // [rsp+88h] [rbp-78h] BYREF
  CAppViewManager *v56; // [rsp+90h] [rbp-70h]
  unsigned int *v57; // [rsp+98h] [rbp-68h]
  HWND v58; // [rsp+A0h] [rbp-60h]
  PSRWLOCK v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  void *v61[2]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v63; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v64[42]; // [rsp+F0h] [rbp-10h] BYREF

  v57 = (unsigned int *)a4;
  v58 = a3;
  v54 = a2;
  v10 = this;
  v47 = this;
  v56 = a5;
  v52 = a6;
  v59 = (PSRWLOCK)a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v64,
    (__int64)"ShowViewAsyncWorker");
  v64[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  CAppViewManagerTelemetry::ShowViewAsyncWorker::StartActivity((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v64);
  v11 = *((_QWORD *)a4 + 1);
  v60 = v11;
  v12 = 0;
  if ( a5 )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v55,
      a5);
    v63 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    LODWORD(v48) = 0;
    v14 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v55, v63, v13, &v48) < 0;
    v15 = 0;
    if ( !v14 )
    {
      v15 = v48;
    }
    v12 = v15 == 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v55);
  }
  if ( !v11 && !v12 || (v16 = a2 == a3, v17 = 1, !v16) )
  {
    v17 = 0;
  }
  v53 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))v10 + 15))(
    *((_QWORD *)v10 + 15),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v53);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v61,
    v53);
  v18 = 1;
  v19 = 0;
  LODWORD(v48) = 0;
  v51 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v20 = CApplicationManagerUtility::g_pIAMGlobals;
  v55 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    WPP_SF_qqLL(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), (__int64)v57, v21, v54, a3, *v57, v57[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(v10, a3, &v50, &v44);
  if ( GlomForWindow < 0 )
  {
    goto LABEL_23;
  }
  v23 = v44;
  if ( v17 && !v44 )
  {
    v58 = (HWND)(*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v50 + 384LL))(v50);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(v47, v54, &v51, &v45);
  if ( GlomForWindow < 0 )
  {
    goto LABEL_22;
  }
  if ( !v23 && !v17 )
  {
    v18 = 0;
    v19 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      LODWORD(v43) = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v50 + 416LL))(v50);
      WPP_SF_ll(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v25, v26, 0, v43);
    }
LABEL_22:
    v10 = v47;
    goto LABEL_23;
  }
  if ( !CAppViewManager::_IsMultiViewOperationAllowed(v24, v51) )
  {
    v18 = 0;
    v19 = -2147024891;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xCu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    goto LABEL_22;
  }
  if ( v45 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v49, &v51);
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xDu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    v19 = v48;
    v10 = v47;
  }
  else
  {
    v10 = v47;
    v32 = *((_QWORD *)v47 + 15);
    v33 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IImmersiveApplicationInternal **))(*(_QWORD *)v32 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    v34 = v33(v32, v54, v51, v56, &v49);
    GlomForWindow = v34;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xEu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
        v34);
    }
    v19 = v48;
    if ( GlomForWindow < 0 )
    {
      goto LABEL_23;
    }
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v49 + 368LL))(v49, 2LL);
    v46 = 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v50 + 416LL))(v50) )
  {
LABEL_23:
    v27 = 0;
    goto LABEL_24;
  }
  v27 = 1;
LABEL_24:
  if ( v20 )
  {
    ReleaseSRWLockExclusive(v20);
  }
  if ( GlomForWindow >= 0 && v18 )
  {
    v47 = v56;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v47);
    v28 = v47;
    if ( !v47 )
    {
      v63 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      GlomForWindow = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                        v63,
                        (__int64 *)&v47);
      v63 = 0LL;
      if ( GlomForWindow < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        goto LABEL_59;
      }
      v28 = v47;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
      v28);
    v29 = v57;
    GlomForWindow = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                      *v57);
    if ( GlomForWindow >= 0 )
    {
      if ( v60 )
      {
        LOBYTE(v30) = 1;
        v31 = PositionerPropertySetHelpers::SetAppActivationResponse((PositionerPropertySetHelpers *)&v48, v30);
      }
      else
      {
        v31 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v48,
                (unsigned int)v58,
                v29[1]);
      }
      GlomForWindow = v31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
    if ( GlomForWindow >= 0 )
    {
      if ( v27 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
      }
      if ( !v46
        || (GlomForWindow = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, CAppViewManager *, PSRWLOCK, struct IImmersiveApplicationInternal *))(**((_QWORD **)v10 + 15) + 152LL))(
                              *((_QWORD *)v10 + 15),
                              v49,
                              v47,
                              v59,
                              v50),
            GlomForWindow >= 0) )
      {
        GlomForWindow = CAppViewManager::_TrySwitchToApplication(
                          (IUnknown **)v10,
                          (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v49,
                          v47);
      }
    }
    goto LABEL_58;
  }
LABEL_59:
  v35 = 0;
  LODWORD(v48) = 0;
  v36 = CApplicationManagerUtility::g_pIAMGlobals;
  v59 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( GlomForWindow < 0 )
  {
    if ( v49 && v51 && v51 != v49 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v10 + 15) + 104LL))(
        *((_QWORD *)v10 + 15),
        v49,
        v51,
        0LL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xFu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
        GlomForWindow);
    }
    goto LABEL_67;
  }
  if ( !v18 )
  {
LABEL_67:
    v37 = v52;
    goto LABEL_68;
  }
  v37 = v52;
  if ( v52 && (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v49 + 472LL))(v49) )
  {
    GlomForWindow = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                      (__int64)v10,
                      1,
                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v49,
                      (__int64)v54,
                      (IUnknown *)v37,
                      (int *)&v48);
    v35 = v48;
  }
LABEL_68:
  if ( v36 )
  {
    ReleaseSRWLockExclusive(v36);
  }
  if ( v37 && !v35 )
  {
    if ( GlomForWindow < 0 )
    {
      v19 = GlomForWindow;
    }
    CAppViewManager::_s_QueueCallback(v50, (IUnknown *)v37, v19);
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0x10u,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
        v19);
    }
  }
  if ( GlomForWindow >= 0 )
  {
    GlomForWindow = v18 != 0;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v64, GlomForWindow);
  v38 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v40 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v61[0] + 48LL))(v61[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v61);
  v41 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  v64[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v64);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v64);
  return (unsigned int)GlomForWindow;
}
