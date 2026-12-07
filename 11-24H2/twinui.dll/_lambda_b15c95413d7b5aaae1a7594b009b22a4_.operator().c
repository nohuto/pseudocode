/*
 * XREFs of _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4___::Run
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z
 *     ??$ActivateApplicationForExperienceWithPropertySetAndWindowFactory@AEAJ@ApplicationHostTelemetry@@SAXAEAJ@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@$$V@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ActivationWorkerThread@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___
 *     wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___
 *     wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___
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
  void *v13; // r9
  struct CCrashDetector::CHandler *v14; // r9
  int started; // eax
  int v16; // eax
  unsigned int v17; // ebx
  HSTRING_HEADER *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r8
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // r8d
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 *v26; // rax
  __int64 v27; // rcx
  int v28; // r14d
  HRESULT AgileReference; // eax
  IAgileReference *v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  void *v33; // rbx
  int (__fastcall *v34)(void *, GUID *, RTL_SRWLOCK **); // rdi
  int v35; // eax
  int v36; // eax
  int v37; // eax
  char v39; // [rsp+20h] [rbp-298h]
  IAgileReference *v40; // [rsp+28h] [rbp-290h] BYREF
  void *v41; // [rsp+30h] [rbp-288h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-280h] BYREF
  void *v43; // [rsp+40h] [rbp-278h] BYREF
  void *v44; // [rsp+48h] [rbp-270h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+50h] [rbp-268h] BYREF
  char v46; // [rsp+60h] [rbp-258h]
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp-250h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-248h]
  unsigned int v49; // [rsp+78h] [rbp-240h] BYREF
  RTL_SRWLOCK *v50; // [rsp+80h] [rbp-238h] BYREF
  std::_Ref_count_base *v51; // [rsp+88h] [rbp-230h]
  __int64 v52; // [rsp+90h] [rbp-228h] BYREF
  _OWORD v53[2]; // [rsp+98h] [rbp-220h] BYREF
  char v54; // [rsp+B8h] [rbp-200h]
  void *v55; // [rsp+C0h] [rbp-1F8h] BYREF
  CMarshaledInterface *v56; // [rsp+C8h] [rbp-1F0h]
  _QWORD v57[2]; // [rsp+D0h] [rbp-1E8h] BYREF
  char v58; // [rsp+E0h] [rbp-1D8h]
  char v59; // [rsp+E8h] [rbp-1D0h]
  _BYTE hstringHeader[32]; // [rsp+F0h] [rbp-1C8h] BYREF
  void *v61; // [rsp+110h] [rbp-1A8h]
  __int64 *v62; // [rsp+118h] [rbp-1A0h]
  unsigned int *v63; // [rsp+120h] [rbp-198h]
  IUnknown **p_pUnk; // [rsp+128h] [rbp-190h]
  volatile signed __int32 *v65[42]; // [rsp+130h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v65,
    (__int64)"ActivationWorkerThread");
  v65[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  ApplicationHostTelemetry::ActivationWorkerThread::StartActivity((ApplicationHostTelemetry::ActivationWorkerThread *)v65);
  v39 = *(_BYTE *)(a1 + 96);
  v55 = *(void **)(a1 + 80);
  v45[0] = *(std::_Ref_count_base **)a1;
  v2 = v45[0];
  v56 = (CMarshaledInterface *)(a1 + 64);
  v45[1] = *(std::_Ref_count_base **)(a1 + 64);
  v3 = v45[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v45[1]);
  v46 = v39;
  v57[0] = v45[0];
  v57[1] = v3;
  v45[1] = 0LL;
  v58 = v39;
  v59 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45[1]);
  *(_OWORD *)v45 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v5 = v45[0];
  }
  else
  {
    try
    {
      v4 = std::make_shared<HostedApplicationExperienceManager::HostedApplicationActivationContext,>(&v50);
      std::shared_ptr<wil::srwlock>::operator=(v45, v4);
      if ( v51 )
      {
        std::_Ref_count_base::_Decref(v51);
      }
      v5 = v45[0];
      Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=((__int64 *)v45[0] + 1, (_QWORD *)(a1 + 64));
      *((_BYTE *)v5 + 88) = v39;
      wil::AcquireSRWLockExclusive(&v50, (RTL_SRWLOCK *)v2 + 26);
      v6 = *((_DWORD *)v2 + 60);
      *((_DWORD *)v2 + 60) = v6 + 1;
      *(_DWORD *)v5 = v6;
      v7 = (_QWORD *)*((_QWORD *)v2 + 28);
      if ( v7 == *((_QWORD **)v2 + 29) )
      {
        std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
          (__int64 *)v2 + 27,
          *((char **)v2 + 28),
          v45);
        v5 = v45[0];
      }
      else
      {
        std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
          v7,
          v45);
        *(_QWORD *)(v8 + 8) += 16LL;
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v50);
    }
    catch ( ... )
    {
      LODWORD(v41) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x251,
                       (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                       v9);
      if ( v45[1] )
      {
        std::_Ref_count_base::_Decref(v45[1]);
      }
      v10 = (unsigned int)v41;
      goto LABEL_77;
    }
  }
  *(_QWORD *)hstringHeader = v2;
  *(_QWORD *)&hstringHeader[8] = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&hstringHeader[8]);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &hstringHeader[16],
    v45);
  v53[0] = *(_OWORD *)hstringHeader;
  memset(&hstringHeader[8], 0, 24);
  v53[1] = *(_OWORD *)&hstringHeader[16];
  v54 = 1;
  lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_((__int64)hstringHeader);
  if ( v5 )
  {
    v11 = *(_DWORD *)v5;
    v12 = *(IAgileReference **)(a1 + 8);
    ppAgileReference = v12;
    Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef((__int64 *)&ppAgileReference);
    v48 = v11;
    v55 = 0LL;
    v13 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v50 = (RTL_SRWLOCK *)v13;
    if ( v13 )
    {
      *(_QWORD *)v13 = &off_1803DA740;
      *((_QWORD *)v13 + 1) = v12;
      Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef((__int64 *)v13 + 1);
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
        627LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      if ( v12 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v12);
      }
      goto LABEL_20;
    }
    if ( v12 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v12);
    }
  }
  v40 = 0LL;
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
            (__int64 *)&v40);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        636LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
LABEL_20:
      wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___((__int64)v53);
      if ( v45[1] )
      {
        std::_Ref_count_base::_Decref(v45[1]);
      }
      goto LABEL_77;
    }
    ppAgileReference = v40;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&ppAgileReference);
    v17 = *(_DWORD *)v5;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (HSTRING_HEADER *)hstringHeader,
            (const WCHAR **)off_180403770);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&ppAgileReference,
            (HSTRING)v18[1].Reserved.Reserved1,
            v19,
            v17);
    v10 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        638LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppAgileReference);
  }
  v43 = 0LL;
  v21 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 56), &v43);
  v10 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      643LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
LABEL_33:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
    goto LABEL_27;
  }
  v44 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v22 = CMarshaledInterface::Unmarshal<IInspectable>((CMarshaledInterface *)(a1 + 72), &v44);
    v10 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        648LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
LABEL_37:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
      goto LABEL_33;
    }
  }
  v49 = 0;
  v52 = *(_QWORD *)(a1 + 88);
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  v23 = *(_DWORD *)(a1 + 16);
  v24 = *(__int64 **)(a1 + 40);
  if ( v24 )
  {
    v25 = *v24;
  }
  else
  {
    v25 = 0LL;
  }
  v26 = *(__int64 **)(a1 + 24);
  if ( v26 )
  {
    v27 = *v26;
  }
  else
  {
    v27 = 0LL;
  }
  pUnk = 0LL;
  *(_DWORD *)hstringHeader = v23;
  *(_QWORD *)&hstringHeader[8] = v27;
  *(_QWORD *)&hstringHeader[16] = v44;
  *(_QWORD *)&hstringHeader[24] = v25;
  v61 = v43;
  v62 = &v52;
  v63 = &v49;
  p_pUnk = &pUnk;
  v28 = ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9_(
          v27,
          (struct Windows::Foundation::Collections::IPropertySet *)v40,
          v23,
          (__int64)hstringHeader);
  LODWORD(v41) = v28;
  ApplicationHostTelemetry::ActivateApplicationForExperienceWithPropertySetAndWindowFactory<long &>((int *)&v41);
  if ( v28 >= 0 )
  {
    if ( v28 )
    {
      v28 = -2147467259;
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
            684LL,
            (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            (const char *)(unsigned int)AgileReference);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
LABEL_51:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
          goto LABEL_37;
        }
      }
      wil::AcquireSRWLockExclusive(&v50, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 208LL));
      v30 = ppAgileReference;
      ppAgileReference = 0LL;
      v31 = *((_QWORD *)v5 + 6);
      *((_QWORD *)v5 + 6) = v30;
      if ( v31 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      *((_QWORD *)v5 + 10) = v52;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v50);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
    }
  }
  CRPCTimeout::CRPCTimeout(hstringHeader, v39 != 0 ? 1800000 : 1000);
  v41 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v32 = CMarshaledInterface::_Unmarshal(v56, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, &v41, 0);
  v10 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      695LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)hstringHeader);
    goto LABEL_51;
  }
  if ( v28 >= 0 )
  {
    v50 = 0LL;
    v33 = v41;
    v34 = **(int (__fastcall ***)(void *, GUID *, RTL_SRWLOCK **))v41;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    if ( v34(v33, &GUID_bb411c46_a14f_4858_b595_da3e0023d7fd, &v50) >= 0 )
    {
      v35 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64))v50->Ptr + 3))(v50, v52);
      if ( v35 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          705LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v35);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      700LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
  }
  v36 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v41 + 40LL))(v41, (unsigned int)v28, v49);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      709LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v36);
  }
  if ( v5 )
  {
    v37 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v41 + 112LL))(v41, *(unsigned int *)v5);
    if ( v37 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        713LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v37);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)hstringHeader);
  v10 = -2144927150;
  if ( v28 == -2144927150 )
  {
    goto LABEL_51;
  }
  v10 = -2144927149;
  if ( v28 == -2144927149 )
  {
    goto LABEL_51;
  }
  if ( v28 >= 0 )
  {
    v54 = 0;
    v59 = 0;
    wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v65);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___((__int64)v53);
    if ( v45[1] )
    {
      std::_Ref_count_base::_Decref(v45[1]);
    }
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      719LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___((__int64)v53);
    if ( v45[1] )
    {
      std::_Ref_count_base::_Decref(v45[1]);
    }
    v10 = v28;
  }
LABEL_77:
  wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___((__int64)v57);
  CAutoHandle<void *>::~CAutoHandle<void *>(&v55);
  ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(v65);
  return v10;
}
