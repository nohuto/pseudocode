/*
 * XREFs of _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x180150BF8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::Run @ 0x1801557F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800308DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180077820.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180096AA4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A12E4 (--4-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CE8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010BD28 (--4-$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z @ 0x18014EE0C (--$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry.c)
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z @ 0x18014F6F8 (--$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014F86C (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z @ 0x18014F8AC (--$_Emplace_reallocate@AEBV-$shared_ptr@VMenuSection@@@std@@@-$vector@V-$shared_ptr@VMenuSection.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@$$V@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x18014FB64 (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@$$V@std@@.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18014FDC0 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_ @ 0x180150184 (_lambda_479f9115d8d8dade73fb07279a22f66f_--__lambda_479f9115d8d8dade73fb07279a22f66f_.c)
 *     wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___ @ 0x180150410 (wil--details--ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___--_ScopeExitFn__lambda_479f.c)
 *     wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___ @ 0x1801504E4 (wil--details--ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___--_ScopeExitFn__lambda_be14.c)
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x1801505AC (--1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801541EC (-InternalAddRef@-$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ @ 0x180155B44 (-StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180155DC4 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180156BC8 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___ @ 0x1802130A0 (ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()(__int64 a1)
{
  std::_Ref_count_base *v2; // rbx
  std::_Ref_count_base *v3; // rdi
  __int64 *v4; // rax
  std::_Ref_count_base *v5; // r15
  int v6; // ecx
  _QWORD *v7; // rcx
  __int64 v8; // r9
  const char *v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  IAgileReference *v12; // rdi
  RTL_SRWLOCK *v13; // r9
  struct CCrashDetector::CHandler *v14; // r9
  int started; // eax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // r8d
  HSTRING_HEADER *v19; // rax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // r8
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 *v27; // rax
  __int64 v28; // rcx
  int v29; // r14d
  HRESULT AgileReference; // eax
  IAgileReference *v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  void *v34; // rbx
  int (__fastcall *v35)(void *, GUID *, RTL_SRWLOCK **); // rdi
  int v36; // eax
  int v37; // eax
  int v38; // eax
  char v40; // [rsp+20h] [rbp-298h]
  IAgileReference *v41; // [rsp+28h] [rbp-290h] BYREF
  void *v42; // [rsp+30h] [rbp-288h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-280h] BYREF
  void *v44; // [rsp+40h] [rbp-278h] BYREF
  void *v45; // [rsp+48h] [rbp-270h] BYREF
  std::_Ref_count_base *v46[2]; // [rsp+50h] [rbp-268h] BYREF
  char v47; // [rsp+60h] [rbp-258h]
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp-250h] BYREF
  unsigned int v49; // [rsp+70h] [rbp-248h]
  unsigned int v50; // [rsp+78h] [rbp-240h] BYREF
  RTL_SRWLOCK *v51; // [rsp+80h] [rbp-238h] BYREF
  std::_Ref_count_base *v52; // [rsp+88h] [rbp-230h]
  __int64 v53; // [rsp+90h] [rbp-228h] BYREF
  _OWORD v54[2]; // [rsp+98h] [rbp-220h] BYREF
  char v55; // [rsp+B8h] [rbp-200h]
  void *v56; // [rsp+C0h] [rbp-1F8h] BYREF
  CMarshaledInterface *v57; // [rsp+C8h] [rbp-1F0h]
  _QWORD v58[2]; // [rsp+D0h] [rbp-1E8h] BYREF
  char v59; // [rsp+E0h] [rbp-1D8h]
  char v60; // [rsp+E8h] [rbp-1D0h]
  _BYTE hstringHeader[32]; // [rsp+F0h] [rbp-1C8h] BYREF
  void *v62; // [rsp+110h] [rbp-1A8h]
  __int64 *v63; // [rsp+118h] [rbp-1A0h]
  unsigned int *v64; // [rsp+120h] [rbp-198h]
  IUnknown **p_pUnk; // [rsp+128h] [rbp-190h]
  _QWORD v66[42]; // [rsp+130h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v66,
    (__int64)"ActivationWorkerThread");
  v66[0] = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  ApplicationHostTelemetry::ActivationWorkerThread::StartActivity((ApplicationHostTelemetry::ActivationWorkerThread *)v66);
  v40 = *(_BYTE *)(a1 + 96);
  v56 = *(void **)(a1 + 80);
  v46[0] = *(std::_Ref_count_base **)a1;
  v2 = v46[0];
  v57 = (CMarshaledInterface *)(a1 + 64);
  v46[1] = *(std::_Ref_count_base **)(a1 + 64);
  v3 = v46[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v46[1]);
  v47 = v40;
  v58[0] = v46[0];
  v58[1] = v3;
  v46[1] = 0LL;
  v59 = v40;
  v60 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
  *(_OWORD *)v46 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v5 = v46[0];
  }
  else
  {
    try
    {
      v4 = std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext,>(&v51);
      std::shared_ptr<wil::srwlock>::operator=(v46, v4);
      if ( v52 )
        std::_Ref_count_base::_Decref(v52);
      v5 = v46[0];
      Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)v46[0] + 1, (_QWORD *)(a1 + 64));
      *((_BYTE *)v5 + 88) = v40;
      wil::AcquireSRWLockExclusive(&v51, (RTL_SRWLOCK *)v2 + 26);
      v6 = *((_DWORD *)v2 + 60);
      *((_DWORD *)v2 + 60) = v6 + 1;
      *(_DWORD *)v5 = v6;
      v7 = (_QWORD *)*((_QWORD *)v2 + 28);
      if ( v7 == *((_QWORD **)v2 + 29) )
      {
        std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
          (__int64 *)v2 + 27,
          *((_QWORD *)v2 + 28),
          v46);
        v5 = v46[0];
      }
      else
      {
        std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
          v7,
          v46);
        *(_QWORD *)(v8 + 8) += 16LL;
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v51);
    }
    catch ( ... )
    {
      LODWORD(v42) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x251,
                       (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                       v9);
      if ( v46[1] )
        std::_Ref_count_base::_Decref(v46[1]);
      v10 = (unsigned int)v42;
      goto LABEL_77;
    }
  }
  *(_QWORD *)hstringHeader = v2;
  *(_QWORD *)&hstringHeader[8] = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hstringHeader[8]);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &hstringHeader[16],
    v46);
  v54[0] = *(_OWORD *)hstringHeader;
  memset(&hstringHeader[8], 0, 24);
  v54[1] = *(_OWORD *)&hstringHeader[16];
  v55 = 1;
  lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)hstringHeader);
  if ( v5 )
  {
    v11 = *(_DWORD *)v5;
    v12 = *(IAgileReference **)(a1 + 8);
    ppAgileReference = v12;
    Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef(&ppAgileReference);
    v49 = v11;
    v56 = 0LL;
    v13 = (RTL_SRWLOCK *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v51 = v13;
    if ( v13 )
    {
      v13->Ptr = &off_1803DA740;
      v13[1].Ptr = v12;
      Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef(&v13[1]);
      *((_DWORD *)v14 + 4) = v11;
    }
    else
    {
      v14 = 0LL;
    }
    started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring((char *)v5 + 16, *(void **)(a1 + 80), v14);
    v10 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x273,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      if ( v12 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v12);
      goto LABEL_20;
    }
    if ( v12 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v12);
  }
  v41 = 0LL;
  if ( v5 )
  {
    *(_QWORD *)&hstringHeader[24] = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v16 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            *(__int64 *)&hstringHeader[24],
            (__int64 *)&v41);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27C,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
LABEL_20:
      wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___((__int64)v54);
      if ( v46[1] )
        std::_Ref_count_base::_Decref(v46[1]);
      goto LABEL_77;
    }
    ppAgileReference = v41;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppAgileReference);
    v17 = *(_DWORD *)v5;
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (HSTRING_HEADER *)hstringHeader,
            (const WCHAR **)off_180403770,
            v18);
    v21 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&ppAgileReference,
            (HSTRING)v19[1].Reserved.Reserved1,
            v20,
            v17);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27E,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  v44 = 0LL;
  v22 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 56), &v44);
  v10 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x283,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
LABEL_33:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    goto LABEL_27;
  }
  v45 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v23 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 72), &v45);
    v10 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x288,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v23);
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
      goto LABEL_33;
    }
  }
  v50 = 0;
  v53 = *(_QWORD *)(a1 + 88);
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  v24 = *(unsigned int *)(a1 + 16);
  v25 = *(__int64 **)(a1 + 40);
  if ( v25 )
    v26 = *v25;
  else
    v26 = 0LL;
  v27 = *(__int64 **)(a1 + 24);
  if ( v27 )
    v28 = *v27;
  else
    v28 = 0LL;
  pUnk = 0LL;
  *(_DWORD *)hstringHeader = v24;
  *(_QWORD *)&hstringHeader[8] = v28;
  *(_QWORD *)&hstringHeader[16] = v45;
  *(_QWORD *)&hstringHeader[24] = v26;
  v62 = v44;
  v63 = &v53;
  v64 = &v50;
  p_pUnk = &pUnk;
  v29 = ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_(v28, v41, v24, hstringHeader);
  LODWORD(v42) = v29;
  ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>((int *)&v42);
  if ( v29 >= 0 )
  {
    if ( v29 )
    {
      v29 = -2147467259;
    }
    else if ( v5 )
    {
      ppAgileReference = 0LL;
      if ( pUnk )
      {
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           pUnk,
                           &ppAgileReference);
        v10 = AgileReference;
        if ( AgileReference < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AC,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)AgileReference);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
LABEL_51:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
          goto LABEL_37;
        }
      }
      wil::AcquireSRWLockExclusive(&v51, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 208LL));
      v31 = ppAgileReference;
      ppAgileReference = 0LL;
      v32 = *((_QWORD *)v5 + 6);
      *((_QWORD *)v5 + 6) = v31;
      if ( v32 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      *((_QWORD *)v5 + 10) = v53;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v51);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
    }
  }
  CRPCTimeout::CRPCTimeout(hstringHeader, v40 != 0 ? 1800000 : 1000);
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  v33 = CMarshaledInterface::_Unmarshal(v57, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, &v42, 0);
  v10 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B7,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)hstringHeader);
    goto LABEL_51;
  }
  if ( v29 >= 0 )
  {
    v51 = 0LL;
    v34 = v42;
    v35 = **(int (__fastcall ***)(void *, GUID *, RTL_SRWLOCK **))v42;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    if ( v35(v34, &GUID_bb411c46_a14f_4858_b595_da3e0023d7fd, &v51) >= 0 )
    {
      v36 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64))v51->Ptr + 3))(v51, v53);
      if ( v36 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C1,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v36);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2BC,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
  }
  v37 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v42 + 40LL))(v42, (unsigned int)v29, v50);
  if ( v37 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C5,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v37);
  if ( v5 )
  {
    v38 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v42 + 112LL))(v42, *(unsigned int *)v5);
    if ( v38 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C9,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v38);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)hstringHeader);
  v10 = -2144927150;
  if ( v29 == -2144927150 )
    goto LABEL_51;
  v10 = -2144927149;
  if ( v29 == -2144927149 )
    goto LABEL_51;
  if ( v29 >= 0 )
  {
    v55 = 0;
    v60 = 0;
    wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v66);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___((__int64)v54);
    if ( v46[1] )
      std::_Ref_count_base::_Decref(v46[1]);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CF,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___((__int64)v54);
    if ( v46[1] )
      std::_Ref_count_base::_Decref(v46[1]);
    v10 = v29;
  }
LABEL_77:
  wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___((__int64)v58);
  CAutoHandle<void *>::~CAutoHandle<void *>(&v56);
  ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread((ApplicationHostTelemetry::ActivationWorkerThread *)v66);
  return v10;
}
