/*
 * XREFs of ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_8bb75fabcb060ec21f6db7a3c7021476_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_8bb75fabcb060ec21f6db7a3c7021476_@@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ??4?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall HostedApplicationExperienceManager::HandleViewCreated(
        RTL_SRWLOCK *this,
        RTL_SRWLOCK *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, GUID *, __int64 *); // rbx
  __int64 *v14; // rax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  __int64 v23; // rdx
  int started; // eax
  __int64 (__fastcall *v25)(RTL_SRWLOCK *, HSTRING *); // rbx
  int v26; // eax
  void *v27; // rbx
  __int64 (__fastcall *v28)(void *, PCWSTR, __int128 *); // rdi
  PCWSTR StringRawBuffer; // rax
  int v30; // eax
  int v31; // eax
  __int64 v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  void *v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  HostedApplication *v39; // [rsp+60h] [rbp-A0h] BYREF
  struct IPrivilegedWindowOwnershipOperations *Ptr; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  std::_Ref_count_base *v46; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v47; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v48[2]; // [rsp+A0h] [rbp-60h] BYREF
  char v49; // [rsp+B0h] [rbp-50h]
  __int128 v50; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v51; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v52[42]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v47 = a2;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v52,
    (__int64)"HandleViewCreated");
  v52[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::HandleViewCreated::`vftable';
  ApplicationHostTelemetry::HandleViewCreated::StartActivity((ApplicationHostTelemetry::HandleViewCreated *)v52);
  v48[1] = a2;
  v49 = 1;
  v33 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v7 = v6(a3, &v33);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      953LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_47;
  }
  v34 = v33;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v34);
  v37 = 0;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403770);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v34,
          (HSTRING)v9[1].Reserved.Reserved1,
          v10,
          &v37);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      956LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_47;
  }
  v36 = 0LL;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 26);
  HostedApplicationExperienceManager::GetContextForId((__int64)this, &v45, v37);
  v12 = v45;
  if ( !v45 )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      963LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80070490LL);
    if ( v46 )
    {
      std::_Ref_count_base::_Decref(v46);
    }
LABEL_16:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_47;
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(v45 + 40), (__int64)a2);
  Microsoft::WRL::ComPtr<IUIAutomationElement>::operator=(&v36, (_QWORD *)(v12 + 8));
  v51.Reserved.Reserved1 = this;
  *(_QWORD *)&v51.Reserved.Reserved2[8] = HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged;
  *(_DWORD *)&v51.Reserved.Reserved2[16] = 0;
  *(_DWORD *)&v51.Reserved.Reserved2[20] = HIDWORD(v50);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_8bb75fabcb060ec21f6db7a3c7021476_>(
    &v44,
    (__int128 *)&v51);
  v43 = 0LL;
  v13 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))a2->Ptr;
  v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v43);
  v15 = v13(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, v14);
  v8 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      980LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    if ( v46 )
    {
      std::_Ref_count_base::_Decref(v46);
    }
    goto LABEL_16;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v43 + 80LL))(v43, v44, v12 + 56);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      981LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    if ( v46 )
    {
      std::_Ref_count_base::_Decref(v46);
    }
    goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  if ( v46 )
  {
    std::_Ref_count_base::_Decref(v46);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
  v39 = 0LL;
  Ptr = (struct IPrivilegedWindowOwnershipOperations *)this[34].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  v17 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
          &v39,
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v47,
          &Ptr);
  v8 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      989LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_47;
  }
  v35 = 0LL;
  v18 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
          (CMarshaledInterface *)&v36,
          &v35);
  v8 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      991LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_47;
  }
  v19 = (*(__int64 (__fastcall **)(void *, HostedApplication *))(*(_QWORD *)v35 + 72LL))(v35, v39);
  v8 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      992LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_47;
  }
  v41 = 0;
  v20 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v35 + 96LL))(v35, &v41);
  if ( v20 >= 0 )
  {
    if ( v41 )
    {
      HostedApplicationExperienceManager::BoostViewPriority(
        retaddr,
        (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2);
      wil::AcquireSRWLockExclusive(&v47, this + 26);
      HostedApplicationExperienceManager::GetContextForId((__int64)this, &v45, v37);
      if ( v45 )
      {
        *(_BYTE *)(v45 + 65) = 1;
      }
      if ( v46 )
      {
        std::_Ref_count_base::_Decref(v46);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v47);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      995LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
  }
  v42 = 0;
  v21 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v35 + 104LL))(v35, &v42);
  v22 = retaddr;
  if ( v21 >= 0 )
  {
    if ( !v42 )
    {
      goto LABEL_40;
    }
    started = HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(
                this,
                v37,
                (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
    if ( started >= 0 )
    {
      goto LABEL_40;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1013LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)started);
    v21 = HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(this, v37);
    v22 = retaddr;
    if ( v21 >= 0 )
    {
      goto LABEL_40;
    }
    v23 = 1015LL;
  }
  else
  {
    v23 = 1010LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v22,
    v23,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v21);
LABEL_40:
  string = 0LL;
  v25 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)a2->Ptr + 7);
  WindowsDeleteString(0LL);
  string = 0LL;
  v26 = v25(a2, &string);
  v8 = v26;
  if ( v26 >= 0 )
  {
    v50 = 0LL;
    v27 = v35;
    v28 = *(__int64 (__fastcall **)(void *, PCWSTR, __int128 *))(*(_QWORD *)v35 + 24LL);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v30 = v28(v27, StringRawBuffer, &v50);
    v8 = v30;
    if ( v30 >= 0 )
    {
      v48[0] = 0LL;
      v31 = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD, _QWORD *))(*(_QWORD *)v35 + 32LL))(
              v35,
              &pszDefault,
              0LL,
              v48);
      v8 = v31;
      if ( v31 >= 0 )
      {
        wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v52);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1033LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v31);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1025LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v30);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
  }
LABEL_47:
  ApplicationHostTelemetry::HandleViewCreated::~HandleViewCreated(v52);
  return v8;
}
