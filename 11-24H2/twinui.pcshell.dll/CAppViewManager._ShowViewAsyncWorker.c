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
  HWND v8; // rdi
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
  bool v22; // r12
  CAppViewManager *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // r14
  CAppViewManager *v27; // rdx
  unsigned int *v28; // rbx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v29; // rdx
  int v30; // eax
  __int64 v31; // rsi
  int v32; // eax
  int v33; // r14d
  RTL_SRWLOCK *v34; // rbx
  struct IAsyncCallback *v35; // r13
  struct IImmersiveApplicationInternal *v36; // rcx
  struct IImmersiveApplicationInternal *v37; // rcx
  struct IImmersiveApplicationInternal *v38; // rcx
  struct IIAMServiceProvider *v39; // rcx
  __int64 v41; // [rsp+20h] [rbp-E0h]
  bool v42; // [rsp+40h] [rbp-C0h] BYREF
  bool v43; // [rsp+41h] [rbp-BFh] BYREF
  char v44; // [rsp+42h] [rbp-BEh]
  CAppViewManager *v45; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveApplicationInternal *v47; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveApplicationInternal *v48; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v49; // [rsp+68h] [rbp-98h] BYREF
  struct IAsyncCallback *v50; // [rsp+70h] [rbp-90h]
  struct IIAMServiceProvider *v51; // [rsp+78h] [rbp-88h] BYREF
  HWND v52; // [rsp+80h] [rbp-80h]
  PSRWLOCK v53; // [rsp+88h] [rbp-78h] BYREF
  CAppViewManager *v54; // [rsp+90h] [rbp-70h]
  unsigned int *v55; // [rsp+98h] [rbp-68h]
  HWND v56; // [rsp+A0h] [rbp-60h]
  struct IPresentationRequestedArgs *v57; // [rsp+A8h] [rbp-58h]
  __int64 v58; // [rsp+B0h] [rbp-50h]
  void *v59[2]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v62[42]; // [rsp+F0h] [rbp-10h] BYREF

  v55 = (unsigned int *)a4;
  v8 = a3;
  v56 = a3;
  v52 = a2;
  v10 = this;
  v45 = this;
  v54 = a5;
  v50 = a6;
  v57 = a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v62,
    (__int64)"ShowViewAsyncWorker");
  v62[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  CAppViewManagerTelemetry::ShowViewAsyncWorker::StartActivity((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v62);
  v11 = *((_QWORD *)a4 + 1);
  v58 = v11;
  v12 = 0;
  if ( a5 )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
      a5);
    v61 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    LODWORD(v46) = 0;
    v14 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v53, v61, v13, &v46) < 0;
    v15 = 0;
    if ( !v14 )
    {
      v15 = v46;
    }
    v12 = v15 == 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  }
  if ( !v11 && !v12 || (v16 = a2 == v8, v17 = 1, !v16) )
  {
    v17 = 0;
  }
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))v10 + 15))(
    *((_QWORD *)v10 + 15),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v51);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v59,
    v51);
  v18 = 1;
  v19 = 0;
  LODWORD(v46) = 0;
  v49 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v20 = CApplicationManagerUtility::g_pIAMGlobals;
  v53 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqLL(WPP_GLOBAL_Control->Logger, (__int64)v55, v21, v52, v8, *v55, v55[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  LODWORD(v8) = CAppViewManager::_GetGlomForWindow(v10, v8, &v48, &v42);
  if ( (int)v8 < 0 )
  {
    goto LABEL_23;
  }
  v22 = v42;
  if ( v17 && !v42 )
  {
    v56 = (HWND)(*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v48 + 384LL))(v48);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  LODWORD(v8) = CAppViewManager::_GetGlomForWindow(v45, v52, &v49, &v43);
  if ( (int)v8 < 0 )
  {
    goto LABEL_22;
  }
  if ( !v22 && !v17 )
  {
    v18 = 0;
    v19 = 1;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v41) = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v48 + 416LL))(v48);
      WPP_SF_ll(WPP_GLOBAL_Control->Logger, v24, v25, 0, v41);
    }
LABEL_22:
    v10 = v45;
    goto LABEL_23;
  }
  if ( !CAppViewManager::_IsMultiViewOperationAllowed(v23, v49) )
  {
    v18 = 0;
    v19 = -2147024891;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    goto LABEL_22;
  }
  if ( v43 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v47, &v49);
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    v19 = v46;
    v10 = v45;
  }
  else
  {
    v10 = v45;
    v31 = *((_QWORD *)v45 + 15);
    v8 = *(HWND *)(*(_QWORD *)v31 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    v32 = ((__int64 (__fastcall *)(__int64, HWND, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IImmersiveApplicationInternal **))v8)(
            v31,
            v52,
            v49,
            v54,
            &v47);
    LODWORD(v8) = v32;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids, v32);
    }
    v19 = v46;
    if ( (int)v8 < 0 )
    {
      goto LABEL_23;
    }
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v47 + 368LL))(v47, 2LL);
    v44 = 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v48 + 416LL))(v48) )
  {
LABEL_23:
    v26 = 0;
    goto LABEL_24;
  }
  v26 = 1;
LABEL_24:
  if ( v20 )
  {
    ReleaseSRWLockExclusive(v20);
  }
  if ( (int)v8 >= 0 && v18 )
  {
    v45 = v54;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
    v27 = v45;
    if ( !v45 )
    {
      v61 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      LODWORD(v8) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                      v61,
                      (__int64 *)&v45);
      v61 = 0LL;
      if ( (int)v8 < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        goto LABEL_59;
      }
      v27 = v45;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
      v27);
    v28 = v55;
    LODWORD(v8) = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
                    *v55);
    if ( (int)v8 >= 0 )
    {
      if ( v58 )
      {
        LOBYTE(v29) = 1;
        v30 = PositionerPropertySetHelpers::SetAppActivationResponse((PositionerPropertySetHelpers *)&v46, v29);
      }
      else
      {
        v30 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
                (unsigned int)v56,
                v28[1]);
      }
      LODWORD(v8) = v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    if ( (int)v8 >= 0 )
    {
      if ( v26 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
      }
      if ( !v44
        || (LODWORD(v8) = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IPresentationRequestedArgs *, struct IImmersiveApplicationInternal *))(**((_QWORD **)v10 + 15) + 152LL))(
                            *((_QWORD *)v10 + 15),
                            v47,
                            v45,
                            v57,
                            v48),
            (int)v8 >= 0) )
      {
        LODWORD(v8) = CAppViewManager::_TrySwitchToApplication(
                        (IUnknown **)v10,
                        (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v47,
                        v45);
      }
    }
    goto LABEL_58;
  }
LABEL_59:
  v33 = 0;
  LODWORD(v46) = 0;
  v34 = CApplicationManagerUtility::g_pIAMGlobals;
  v57 = (struct IPresentationRequestedArgs *)CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (int)v8 < 0 )
  {
    if ( v47 && v49 && v49 != v47 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v10 + 15) + 104LL))(
        *((_QWORD *)v10 + 15),
        v47,
        v49,
        0LL);
    }
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids, (int)v8);
    }
    goto LABEL_67;
  }
  if ( !v18 )
  {
LABEL_67:
    v35 = v50;
    goto LABEL_68;
  }
  v35 = v50;
  if ( v50 && (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 472LL))(v47) )
  {
    LODWORD(v8) = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                    (__int64)v10,
                    1,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v47,
                    (__int64)v52,
                    (IUnknown *)v35,
                    (int *)&v46);
    v33 = v46;
  }
LABEL_68:
  if ( v34 )
  {
    ReleaseSRWLockExclusive(v34);
  }
  if ( v35 && !v33 )
  {
    if ( (int)v8 < 0 )
    {
      v19 = (int)v8;
    }
    CAppViewManager::_s_QueueCallback(v48, (IUnknown *)v35, v19);
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids, v19);
    }
  }
  if ( (int)v8 >= 0 )
  {
    v8 = (HWND)(v18 != 0);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v62, (int)v8);
  v36 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v59[0] + 48LL))(v59[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v59);
  v39 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  v62[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v62);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v62);
  return (unsigned int)v8;
}
