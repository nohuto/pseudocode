/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_copy@UIMultitaskingViewTaskScheduler@@AEAV?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@@wil@@YA?AV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@0@AEAV?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@@Z
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@V_lambda_899c02a8b0071860493a9dce8a869c2e_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@PEAUIWindowMigrationEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@U?$AggregateType@PEAVWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@2345@@4Foundation@5@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@PEAUIWindowMigrationEventArgs@5673@@Z@Details@WRL@Microsoft@@V_lambda_899c02a8b0071860493a9dce8a869c2e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@V_lambda_899c02a8b0071860493a9dce8a869c2e_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@PEAUIWindowMigrationEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@U?$AggregateType@PEAVWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@@PEAUIWindowMigrationEventArgs@2345@@4Foundation@5@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@PEAUIWindowMigrationEventArgs@5673@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_899c02a8b0071860493a9dce8a869c2e_@@@Z
 *     ??$make_shared@VGuidedSnapAssistControl@@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@PEAVCSnapAssistControllerBase@@@std@@YA?AV?$shared_ptr@VGuidedSnapAssistControl@@@0@AEBV?$com_ptr_t@UIMultitaskingViewTaskScheduler@@Uerr_exception_policy@wil@@@wil@@$$QEAPEAVCSnapAssistControllerBase@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const struct SnapAssistControllerInitParams *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  char *v14; // rbx
  _OWORD *v15; // rax
  _OWORD *v16; // rdi
  int v17; // eax
  unsigned int v18; // edi
  __int64 *v19; // rax
  volatile int *v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // r14d
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  std::_Ref_count_base *v28; // rcx
  const char *v29; // r9
  std::_Ref_count_base *v30[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v31; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v33; // [rsp+70h] [rbp+8h] BYREF
  char *v34; // [rsp+78h] [rbp+10h] BYREF
  __int64 v35; // [rsp+80h] [rbp+18h]

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 6, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 7, *((_QWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 8, *((_QWORD *)a2 + 2));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 9, *((_QWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 10, *((_QWORD *)a2 + 4));
  v4 = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 12, *((_QWORD *)a2 + 6));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 13, *((_QWORD *)a2 + 7));
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    v7 = *((_QWORD *)a2 + 8);
    if ( *((_QWORD *)this + 14) != v7 )
    {
      v33 = *((_QWORD *)a2 + 8);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v33);
      v33 = *((_QWORD *)this + 14);
      *((_QWORD *)this + 14) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    }
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 15, *((_QWORD *)a2 + 9));
    v8 = *((_QWORD *)this + 14);
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v8 + 24LL))(
             v8,
             ((unsigned __int64)this + 16) & -(__int64)(this != (CSnapAssistControllerBase *)8),
             (char *)this + 296);
      v10 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          345LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v9);
        return v10;
      }
    }
  }
  v12 = *((_QWORD *)a2 + 11);
  v13 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = v12;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( *((_QWORD *)a2 + 10) )
  {
    v30[0] = (CSnapAssistControllerBase *)((char *)this - 8);
    v30[1] = (std::_Ref_count_base *)CSnapAssistControllerBase::OnWindowArrangementEvent;
    LODWORD(v31) = 0;
    HIDWORD(v31) = (unsigned __int64)CSnapAssistControllerBase::OnWindowArrangementEvent >> 32;
    v14 = 0LL;
    v15 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    v33 = (__int64)v15;
    if ( v15 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>((__int64)v15);
      v16[1] = *(_OWORD *)v30;
      *((_QWORD *)v16 + 4) = v31;
      *(_QWORD *)v16 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,_lambda_7296bf70f1eb5c1e71f6fea32efcd5c6_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::`vftable';
      v14 = (char *)v16;
      v33 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v33);
    v34 = v14;
    v17 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)a2 + 10) + 48LL))(
            *((_QWORD *)a2 + 10),
            v14,
            (char *)this + 248);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        354LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v17);
      if ( v14 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v18;
    }
    v30[0] = (CSnapAssistControllerBase *)((char *)this - 8);
    v30[1] = (std::_Ref_count_base *)CSnapAssistControllerBase::OnWindowMigrationEvent;
    LODWORD(v31) = 0;
    HIDWORD(v31) = (unsigned __int64)CSnapAssistControllerBase::OnWindowMigrationEvent >> 32;
    v19 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs *>>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *>,_lambda_899c02a8b0071860493a9dce8a869c2e_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs *>,_lambda_899c02a8b0071860493a9dce8a869c2e_>(
            &v33,
            (__int64)v30);
    v21 = *v19;
    v35 = *v19;
    *v19 = 0LL;
    v22 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(
        v22,
        v20);
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)a2 + 10) + 112LL))(
            *((_QWORD *)a2 + 10),
            v21,
            (char *)this + 256);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        358LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v23);
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( v14 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      return v24;
    }
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    v6);
  try
  {
    wil::com_copy<IMultitaskingViewTaskScheduler,Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> &>(
      &v33,
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 6);
    v34 = (char *)this - 8;
    v25 = std::make_shared<GuidedSnapAssistControl,wil::com_ptr_t<IMultitaskingViewTaskScheduler,wil::err_exception_policy> const &,CSnapAssistControllerBase *>(
            v30,
            &v33,
            &v34);
    v26 = *v25;
    v27 = v25[1];
    *v25 = 0LL;
    v25[1] = 0LL;
    *((_QWORD *)this + 35) = v26;
    v28 = (std::_Ref_count_base *)*((_QWORD *)this + 36);
    *((_QWORD *)this + 36) = v27;
    if ( v28 )
    {
      std::_Ref_count_base::_Decref(v28);
    }
    if ( v30[1] )
    {
      std::_Ref_count_base::_Decref(v30[1]);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v33);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x170,
                     (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                     v29);
    return (unsigned int)v33;
  }
  return result;
}
