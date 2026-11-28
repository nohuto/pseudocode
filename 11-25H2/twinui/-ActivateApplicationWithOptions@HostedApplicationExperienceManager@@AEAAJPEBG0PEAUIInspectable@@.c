/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180151DB8
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x180151D30 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180151D80 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 *     ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180152210 (-ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180020718 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003DEB0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE68 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180077830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180077830.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180077FB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800AF040 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??$?8V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@YA_NAEBV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@0@$$T@Z @ 0x18014EF00 (--$-8V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4_____lambda_b15c95413d7b5aaae1a7594b009b22a4___ @ 0x18014F28C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b15c95413d7b5.c)
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::_lambda_b15c95413d7b5aaae1a7594b009b22a4__0 @ 0x18014FDE4 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--_lambda_b15c95413d7b5aaae1a7594b009b22a4__0.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@@Z @ 0x18015005C (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::__lambda_b15c95413d7b5aaae1a7594b009b22a4_ @ 0x1801502C0 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--__lambda_b15c95413d7b5aaae1a7594b009b22a4_.c)
 *     ?CheckIsDebuggerPresent@@YA_NPEAX@Z @ 0x1801525CC (-CheckIsDebuggerPresent@@YA_NPEAX@Z.c)
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z @ 0x18015423C (-IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801542FC (-InternalAddRef@-$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        volatile signed __int32 *a1,
        char *a2,
        void **a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        char a6,
        struct IUnknown *a7,
        __int64 *a8)
{
  int CallingProcessHandle; // eax
  const char *v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rsi
  const char *v16; // r9
  int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edx
  int ServerProcessHandle; // eax
  __int64 v22; // rax
  volatile signed __int32 **v23; // rax
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rcx
  DWORD CurrentThreadId; // eax
  int v27; // esi
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE hProcess; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h] BYREF
  __int64 v32; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v34; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v35[2]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v36[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v37[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40[13]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  *(_QWORD *)v35 = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x100000, (HANDLE *)v35, a3);
  v14 = CallingProcessHandle;
  if ( CallingProcessHandle < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FA,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)CallingProcessHandle);
    goto LABEL_34;
  }
  v15 = -1LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &hProcess,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    v13);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    v36,
    &hProcess);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hProcess);
  if ( wil::operator==<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(v36) )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FE,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x8007000ELL);
LABEL_5:
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v36);
    goto LABEL_34;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &hProcess,
    (char *)a3,
    0xFFFFFFFFFFFFFFFFuLL,
    v16);
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
    v37,
    &hProcess);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&hProcess);
  if ( wil::operator==<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(v37) )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x8007000ELL);
LABEL_8:
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v37);
    goto LABEL_5;
  }
  v31 = 0LL;
  v17 = CMarshaledInterface::Marshal(&v31, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a4, 2);
  v14 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x204,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    goto LABEL_8;
  }
  v32 = 0LL;
  v18 = CMarshaledInterface::Marshal(&v32, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, a5, 2);
  v14 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x207,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_11;
  }
  v33 = 0LL;
  if ( a7 )
  {
    v19 = CMarshaledInterface::Marshal(&v33, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a7, 2);
    v14 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20C,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_14;
    }
  }
  LOBYTE(v29) = 0;
  hProcess = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hProcess,
    0LL);
  ServerProcessHandle = IUnknown_GetServerProcessHandle(a5, v20, &hProcess);
  if ( ServerProcessHandle >= 0 )
    LOBYTE(v29) = CheckIsDebuggerPresent(hProcess);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x211,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)ServerProcessHandle);
  if ( a8 )
    v15 = *a8;
  v38 = v15;
  v34 = a1;
  Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef(&v34);
  v39 = *(_QWORD *)v35;
  v22 = lambda_b15c95413d7b5aaae1a7594b009b22a4_::_lambda_b15c95413d7b5aaae1a7594b009b22a4__0(
          (__int64)v40,
          (__int64)a1,
          (__int64 *)&v34,
          (__int64)&a6,
          v36,
          v37,
          &v31,
          &v32,
          &v33,
          &v39,
          &v38,
          &v29);
  v23 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b15c95413d7b5aaae1a7594b009b22a4_____lambda_b15c95413d7b5aaae1a7594b009b22a4___(
          &v34,
          v22);
  v24 = *v23;
  *v23 = 0LL;
  v25 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v25);
  }
  CurrentThreadId = GetCurrentThreadId();
  v27 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v24 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
  lambda_b15c95413d7b5aaae1a7594b009b22a4_::__lambda_b15c95413d7b5aaae1a7594b009b22a4_(v40);
  if ( v27 >= 0 )
  {
    *(_QWORD *)v35 = 0LL;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)a1);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hProcess);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v37);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v36);
    v14 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D6,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)a1);
    Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(&hProcess);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v37);
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v36);
    v14 = v27;
  }
LABEL_34:
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)v35);
  return v14;
}
