/*
 * XREFs of ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801F8920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180069E14 (--0-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x18006B530 (--1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1800713A8 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800716F0 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1801F8B10 (-IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18025A8DC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::Invoke(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        HWND a2)
{
  SystemSettings::Encryption::BitLockerActionSetting *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  const char *v10; // r9
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  AllowSetForegroundWindow(0xFFFFFFFF);
  if ( !IsOS(0x13u) )
  {
    if ( !SystemSettings::Encryption::BitLockerActionSetting::IsFveCplAvailable(v3) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v5, v4);
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v13,
      (__int64)"LaunchCplByNameActivity");
    v13[0] = (__int64)&HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
    HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
      (HandlersBaseTelemetry::LaunchCplByNameActivity *)v13,
      (const WCHAR *)L"Microsoft.BitLockerDriveEncryption",
      0LL);
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v8 = 66LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v13);
      return v7;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.BitLockerDriveEncryption",
                 0LL,
                 0LL);
    v7 = Instance;
    if ( Instance < 0 )
    {
      v8 = 67LL;
      goto LABEL_8;
    }
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity((HandlersBaseTelemetry::LaunchCplByNameActivity *)v13);
    return 0LL;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1536;
  pExecInfo.hwnd = a2;
  pExecInfo.lpVerb = (LPCWSTR)L"open";
  pExecInfo.lpFile = (LPCWSTR)L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x38,
           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
           v10);
}
