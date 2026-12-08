/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$ActivateInstance@UIMiracastReceiver@Miracast@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIMiracastReceiver@Miracast@Media@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVMiracastReceiverStatus@Miracast@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DetermineConnectAppInstalled@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::OnSingletonInit(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64, _QWORD); // rdi
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  char *v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // edi
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v18; // eax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v20; // rdi
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r15
  HRESULT v22; // edx
  __int64 v23; // r8
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rcx
  int v25; // eax
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v28; // eax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rcx
  int v30; // eax
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  int v38; // eax
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-51h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp-49h] BYREF
  int v45; // [rsp+68h] [rbp-41h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v47; // [rsp+78h] [rbp-31h] BYREF
  int v48; // [rsp+80h] [rbp-29h] BYREF
  int v49; // [rsp+84h] [rbp-25h] BYREF
  __int64 v50; // [rsp+88h] [rbp-21h] BYREF
  unsigned int *v51; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v52; // [rsp+98h] [rbp-11h] BYREF
  __int64 v53; // [rsp+B0h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v55; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v50 = 0LL;
  v55 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Management.Deployment.Internal.PackageManagerInternal",
    0x3Eu,
    0x3Du);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         v55,
         &v50);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      114LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_63;
  }
  v42 = 0LL;
  v4 = v50;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v50 + 296LL);
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v52,
    L"Microsoft.PPIProjection_cw5n1h2txyewy",
    0x26u,
    0x25u);
  v6 = v5(v4, v53, &v42);
  if ( v6 >= 0 )
  {
    v6 = Windows::Management::Deployment::WaitForDeploymentOperation(v7, v42, v8);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      123LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v6);
  }
  v9 = SystemSettings::ContinuumSetting::CContinuumSettingSingleton::DetermineConnectAppInstalled(this);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      125LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v9);
    v10 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
    }
    goto LABEL_63;
  }
  v11 = (char *)this + 232;
  v53 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v52,
    L"Windows.Media.Miracast.MiracastReceiver",
    0x28u,
    0x27u);
  v12 = v53;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  v13 = Windows::Foundation::ActivateInstance<Windows::Media::Miracast::IMiracastReceiver>(v12, (_QWORD *)this + 29);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v13);
    v15 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v15)[2])(v15);
    }
    v3 = v14;
    goto LABEL_63;
  }
  v43 = 0LL;
  v16 = *(_QWORD *)v11;
  v17 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)v11 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v18 = v17(v16, &v43);
  v3 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v19 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v19)[2])(v19);
    }
    goto LABEL_63;
  }
  v20 = (_QWORD *)((char *)this + 240);
  v21 = v43;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>(
         v21,
         v22,
         v23);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v21)[8])(
           v21,
           (char *)this + 240);
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      133LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v24 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v24)[2])(v24);
    }
    goto LABEL_63;
  }
  if ( *v20 )
  {
    v25 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v20 + 56LL))(*v20, (char *)this + 248);
    v3 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        138LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      v26 = v42;
      if ( v42 )
      {
        v42 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v26)[2])(v26);
      }
      goto LABEL_63;
    }
    if ( *((_DWORD *)this + 62) )
    {
      v45 = 0;
      pftDueTime = (_FILETIME)&v45;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)this,
        (unsigned int **)&pftDueTime);
    }
    else
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                          this,
                          0LL);
      *((_QWORD *)this + 32) = ThreadpoolTimer;
      if ( ThreadpoolTimer )
      {
        pftDueTime.dwLowDateTime = -100000000;
        pftDueTime.dwHighDateTime = -1;
        SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, *((_DWORD *)this + 66), 0);
      }
    }
  }
  if ( *((_DWORD *)this + 63) != 2 )
  {
    goto LABEL_60;
  }
  ppv = 0LL;
  v28 = CoCreateInstance(
          &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
          0LL,
          0x15u,
          &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
          &ppv);
  v3 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      155LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v28);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v29 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v29)[2])(v29);
    }
    goto LABEL_63;
  }
  v30 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
          ppv,
          0LL,
          L"ContinuumSettings",
          0LL,
          0LL);
  v3 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v30);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v31 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v31)[2])(v31);
    }
    goto LABEL_63;
  }
  v47 = 0LL;
  v32 = *(_QWORD *)ppv;
  v47 = 0LL;
  v33 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v32 + 144))(
          ppv,
          6LL,
          L"App.WirelessDisplay.Connect");
  v3 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      170LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v33);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v47);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v34 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v34)[2])(v34);
    }
    goto LABEL_63;
  }
  pftDueTime = 0LL;
  v48 = 0;
  v35 = *v47;
  pftDueTime = 0LL;
  v36 = (*(__int64 (__fastcall **)(__int64 *, __int64, _FILETIME *, int *))(v35 + 24))(v47, 1LL, &pftDueTime, &v48);
  v3 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v36);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v47);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v37 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v37)[2])(v37);
    }
    goto LABEL_63;
  }
  if ( !*(_QWORD *)&pftDueTime )
  {
    *((_DWORD *)this + 63) = 1;
    SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
LABEL_59:
    v49 = 1;
    v51 = (unsigned int *)&v49;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)this,
      &v51);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v47);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
LABEL_60:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v40 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v40)[2])(v40);
    }
    v3 = 0;
    goto LABEL_63;
  }
  v45 = -16;
  v38 = (*(__int64 (__fastcall **)(_FILETIME, int *))(**(_QWORD **)&pftDueTime + 152LL))(pftDueTime, &v45);
  v3 = v38;
  if ( v38 >= 0 )
  {
    if ( v45 == 7 )
    {
      *((_DWORD *)this + 63) = 4;
    }
    goto LABEL_59;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    184LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
    (const char *)(unsigned int)v38);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v47);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v39 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v39)[2])(v39);
  }
LABEL_63:
  v55 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
  return (unsigned int)v3;
}
