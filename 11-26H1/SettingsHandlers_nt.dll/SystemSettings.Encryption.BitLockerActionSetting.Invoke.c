/*
 * XREFs of ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFveCplAvailable@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Encryption::BitLockerActionSetting::Invoke(
        SystemSettings::Encryption::BitLockerActionSetting *this,
        HWND a2)
{
  SystemSettings::Encryption::BitLockerActionSetting *v3; // rcx
  HRESULT Instance; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const char *v8; // r9
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v11[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  AllowSetForegroundWindow(0xFFFFFFFF);
  if ( !IsOS(0x13u) )
  {
    if ( !SystemSettings::Encryption::BitLockerActionSetting::IsFveCplAvailable(v3) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"LaunchCplByNameActivity");
    v11[0] = (volatile signed __int32 *)&HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
    HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(
      (HandlersBaseTelemetry::LaunchCplByNameActivity *)v11,
      L"Microsoft.BitLockerDriveEncryption",
      0LL);
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    Instance = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 66LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(v11);
      return v5;
    }
    Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.BitLockerDriveEncryption",
                 0LL,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 67LL;
      goto LABEL_8;
    }
    wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    HandlersBaseTelemetry::LaunchCplByNameActivity::~LaunchCplByNameActivity(v11);
    return 0LL;
  }
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1536;
  pExecInfo.hwnd = a2;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpFile = L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x38,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
           v8);
}
