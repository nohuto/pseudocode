/*
 * XREFs of BlackScreenDiagnostics::GetDwmFrontBufferBitsColor
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     BlackScreenDiagnostics::IsSectionAllBlackPixels
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

__int64 __fastcall BlackScreenDiagnostics::GetDwmFrontBufferBitsColor(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  wil::details *EventW; // rax
  HANDLE v6; // rdi
  bool v7; // bl
  void *v8; // rdx
  DWORD LastError; // edi
  __int64 v10; // rcx
  void *v11; // rdx
  int SystemMetrics; // ebp
  int v13; // r15d
  HANDLE FileMappingW; // rbx
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  int IsSectionAllBlackPixels; // eax
  __int64 dwMaximumSizeLow; // [rsp+20h] [rbp-78h]
  LPCWSTR lpName; // [rsp+28h] [rbp-70h]
  HANDLE hHandle; // [rsp+40h] [rbp-58h] BYREF
  void *v22; // [rsp+48h] [rbp-50h] BYREF
  void *v23; // [rsp+50h] [rbp-48h] BYREF

  hHandle = 0LL;
  EventW = (wil::details *)CreateEventW(0LL, 0, 0, 0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)&hHandle,
    EventW);
  v6 = hHandle;
  v22 = 0LL;
  v7 = hHandle == 0LL;
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&v22,
    v8);
  if ( !v7 )
  {
    SystemMetrics = GetSystemMetrics(0);
    v13 = GetSystemMetrics(1);
    FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x8000004u, 0, 0x75300u, 0LL);
    v22 = FileMappingW;
    v23 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
    if ( (((unsigned __int64)FileMappingW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      MicrosoftTelemetryAssertTriggeredArgs(v15, LastError, 0);
LABEL_11:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v22);
      goto LABEL_12;
    }
    LODWORD(lpName) = 87;
    LODWORD(dwMaximumSizeLow) = 300;
    v16 = NtDesktopCaptureBits(
            0LL,
            (unsigned int)(SystemMetrics / 2 - 200),
            (unsigned int)(v13 / 2 - 150),
            400LL,
            dwMaximumSizeLow,
            (__int64)lpName,
            (__int64)v6,
            (__int64)FileMappingW);
    if ( v16 < 0 )
    {
      LastError = RtlNtStatusToDosError(v16);
    }
    else
    {
      LastError = WaitForSingleObject(v6, 0x1388u);
      if ( !LastError )
      {
        IsSectionAllBlackPixels = BlackScreenDiagnostics::IsSectionAllBlackPixels(FileMappingW);
LABEL_10:
        *a4 = IsSectionAllBlackPixels;
        goto LABEL_11;
      }
    }
    IsSectionAllBlackPixels = 3;
    goto LABEL_10;
  }
  LastError = GetLastError();
  MicrosoftTelemetryAssertTriggeredArgs(v10, LastError, 0);
LABEL_12:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&hHandle,
    v11);
  return LastError;
}
