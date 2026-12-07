/*
 * XREFs of ?OnSingletonInit@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIMiracastReceiver@Miracast@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMiracastReceiver@Miracast@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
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

// Hidden C++ exception states: #wind=12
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
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v17; // rdi
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // r15
  HRESULT v19; // edx
  __int64 v20; // r8
  int v21; // eax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  HRESULT v24; // eax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v28; // rax
  int v29; // eax
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v31; // rax
  int v32; // eax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rcx
  int v34; // eax
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-51h] BYREF
  _FILETIME pftDueTime; // [rsp+60h] [rbp-49h] BYREF
  int v42; // [rsp+68h] [rbp-41h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-39h] BYREF
  __int64 *v44; // [rsp+78h] [rbp-31h] BYREF
  int v45; // [rsp+80h] [rbp-29h] BYREF
  int v46; // [rsp+84h] [rbp-25h] BYREF
  __int64 v47; // [rsp+88h] [rbp-21h] BYREF
  unsigned int *v48; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v49; // [rsp+98h] [rbp-11h] BYREF
  __int64 v50; // [rsp+B0h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v52; // [rsp+D0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v47 = 0LL;
  v52 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Management.Deployment.Internal.PackageManagerInternal",
    0x3Eu,
    0x3Du);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         v52,
         &v47);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      114LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_61;
  }
  v39 = 0LL;
  v4 = v47;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v47 + 296LL);
  v50 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v49,
    L"Microsoft.PPIProjection_cw5n1h2txyewy",
    0x26u,
    0x25u);
  v6 = v5(v4, v50, &v39);
  if ( v6 >= 0 )
  {
    v6 = Windows::Management::Deployment::WaitForDeploymentOperation(v7, v39, v8);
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
    v10 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
    }
    goto LABEL_61;
  }
  v50 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v49,
    L"Windows.Media.Miracast.MiracastReceiver",
    0x28u,
    0x27u);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::Miracast::IMiracastReceiver>>(
          v50,
          (__int64 *)this + 29);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v11);
    v12 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[2])(v12);
    }
    goto LABEL_61;
  }
  v40 = 0LL;
  v13 = *((_QWORD *)this + 29);
  v14 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v13 + 96LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  v15 = v14(v13, &v40);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      132LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v16 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v16)[2])(v16);
    }
    goto LABEL_61;
  }
  v17 = (_QWORD *)((char *)this + 240);
  v18 = v40;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::Miracast::MiracastReceiverStatus *>,Windows::Foundation::IAsyncOperation<Windows::Media::Miracast::MiracastReceiverStatus *>>(
         v18,
         v19,
         v20);
  if ( v3 < 0
    || (v3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v18)[8])(
               v18,
               (char *)this + 240),
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      133LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v37 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v37)[2])(v37);
    }
  }
  else
  {
    if ( *v17 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v17 + 56LL))(*v17, (char *)this + 248);
      v3 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          138LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
          (const char *)(unsigned int)v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        v22 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v22)[2])(v22);
        }
        goto LABEL_61;
      }
      if ( *((_DWORD *)this + 62) )
      {
        v42 = 0;
        pftDueTime = (_FILETIME)&v42;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)this,
          (unsigned int **)&pftDueTime);
      }
      else
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback,
                            this,
                            0LL);
        *((_QWORD *)this + 32) = ThreadpoolTimer;
        if ( ThreadpoolTimer )
        {
          pftDueTime = (_FILETIME)-100000000LL;
          SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, *((_DWORD *)this + 66), 0);
        }
      }
    }
    if ( *((_DWORD *)this + 63) != 2 )
    {
      goto LABEL_56;
    }
    ppv = 0LL;
    v24 = CoCreateInstance(
            &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
            0LL,
            0x15u,
            &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
            &ppv);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        155LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v24);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v25 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v25)[2])(v25);
      }
      goto LABEL_61;
    }
    v26 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            0LL,
            L"ContinuumSettings",
            0LL,
            0LL);
    v3 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        160LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v26);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v27 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v27)[2])(v27);
      }
      goto LABEL_61;
    }
    v44 = 0LL;
    v28 = *(_QWORD *)ppv;
    v44 = 0LL;
    v29 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v28 + 144))(
            ppv,
            6LL,
            L"App.WirelessDisplay.Connect");
    v3 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        170LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v29);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v44);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v30 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v30)[2])(v30);
      }
      goto LABEL_61;
    }
    pftDueTime = 0LL;
    v45 = 0;
    v31 = *v44;
    pftDueTime = 0LL;
    v32 = (*(__int64 (__fastcall **)(__int64 *, __int64, _FILETIME *, int *))(v31 + 24))(v44, 1LL, &pftDueTime, &v45);
    v3 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        175LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)v32);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v44);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v33 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v33)[2])(v33);
      }
      goto LABEL_61;
    }
    if ( !*(_QWORD *)&pftDueTime )
    {
      *((_DWORD *)this + 63) = 1;
      SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
LABEL_55:
      v46 = 1;
      v48 = (unsigned int *)&v46;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)this,
        &v48);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v44);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v36 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v36)[2])(v36);
      }
      v3 = 0;
      goto LABEL_61;
    }
    v42 = -16;
    v34 = (*(__int64 (__fastcall **)(_FILETIME, int *))(**(_QWORD **)&pftDueTime + 152LL))(pftDueTime, &v42);
    v3 = v34;
    if ( v34 >= 0 )
    {
      if ( v42 == 7 )
      {
        *((_DWORD *)this + 63) = 4;
      }
      goto LABEL_55;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      184LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)v34);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pftDueTime);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v44);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v35 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v35)[2])(v35);
    }
  }
LABEL_61:
  v52 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return (unsigned int)v3;
}
