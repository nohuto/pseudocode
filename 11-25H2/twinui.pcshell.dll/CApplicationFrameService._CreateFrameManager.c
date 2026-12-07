/*
 * XREFs of ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z
 * Callers:
 *     _lambda_4374eff018dc91e582b31b47abd97ab1_::operator()
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetServerProcessHandle@@YAJPEAUIUnknown@@KPEAPEAX@Z
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@AppFrameHostStartup@CAppManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationFrameService::_CreateFrameManager(__int64 a1, int a2)
{
  char *v4; // rbx
  int Instance; // edi
  CCriticalFailureHandler *v6; // rcx
  CCriticalFailureHandler *v7; // rcx
  CCriticalFailureHandler *v8; // rcx
  char *v9; // rdx
  CCriticalFailureHandler *v10; // rcx
  struct IUnknown *v11; // rcx
  const char *v13; // [rsp+28h] [rbp-D8h]
  const char *v14; // [rsp+28h] [rbp-D8h]
  const char *v15; // [rsp+28h] [rbp-D8h]
  const char *v16; // [rsp+28h] [rbp-D8h]
  int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *ppv; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  void *v20; // [rsp+48h] [rbp-B8h] BYREF
  void **v21; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v23; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v24[48]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v21,
    (__int64)"AppFrameHostStartup");
  v21 = &CAppManagerTelemetry::AppFrameHostStartup::`vftable';
  CAppManagerTelemetry::AppFrameHostStartup::StartActivity((CAppManagerTelemetry::AppFrameHostStartup *)&v21);
  CCrashDetector::StopMonitoring((CCrashDetector *)(a1 + 200));
  v19 = 0;
  ppv = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Instance = CoCreateInstance(
               &GUID_b9b05098_3e30_483f_87f7_027ca78da287,
               0LL,
               0x404u,
               &GUID_a914f499_4633_4b26_a93e_707eb5bdc0b6,
               (LPVOID *)&ppv);
  v17[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1260LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to connect to the application frame host server",
    v13);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v6, v17);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v17[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_9;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v6, v17, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1261);
      Instance = v17[0];
    }
  }
  if ( Instance < 0 )
  {
    goto LABEL_35;
  }
LABEL_9:
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, __int64, int *))ppv->lpVtbl[2].AddRef)(
               ppv,
               (a1 + 48) & -(__int64)(a1 != 0),
               &v19);
  v17[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1268LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to register for application frame events",
    v14);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v7, v17);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v17[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_17;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v7, v17, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1269);
      Instance = v17[0];
    }
  }
  if ( Instance < 0 )
  {
    goto LABEL_35;
  }
LABEL_17:
  Instance = IUnknown_GetServerProcessHandle(ppv, 0x100000u, &v20);
  v17[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1275LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to open a handle on the application frame host server for waiting purposes",
    v15);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v8, v17);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v17[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_25;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v8, v17, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1276);
      Instance = v17[0];
    }
  }
  if ( Instance < 0 )
  {
    v4 = (char *)v20;
    goto LABEL_35;
  }
LABEL_25:
  *(_QWORD *)v17 = a1;
  v9 = (char *)v20;
  v4 = 0LL;
  v20 = 0LL;
  Instance = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_27283753ed325f6243441eb816a28818___(
               (char *)(a1 + 200),
               v9,
               v17);
  v17[0] = Instance;
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    1287LL,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp",
    (const char *)(unsigned int)Instance,
    (unsigned __int64)"Failed to monitor the frame process for crash recovery purposes",
    v16);
  if ( !a2 )
  {
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v10, v17);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v17[0];
    }
    if ( Instance >= 0 )
    {
      goto LABEL_33;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(v10, v17, L"pcshell\\twinui\\appmanager\\lib\\appframeservice.cpp", 1288);
      Instance = v17[0];
    }
  }
  if ( Instance >= 0 )
  {
LABEL_33:
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 176), &ppv);
    *(_DWORD *)(a1 + 192) = v19;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    goto LABEL_37;
  }
LABEL_35:
  if ( v19 )
  {
    ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl[2].Release)(ppv);
  }
LABEL_37:
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v21, Instance);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v4);
  }
  v11 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
  }
  v21 = &CAppManagerTelemetry::AppFrameHostStartup::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v21);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v24);
  wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v23);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v22);
  return (unsigned int)Instance;
}
