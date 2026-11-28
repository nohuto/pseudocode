/*
 * XREFs of GetModuleHandleW @ 0x180009EC0
 * Callers:
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180007280 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathAllocCombine @ 0x180007D70 (PathAllocCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180008550 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     RtlAreLongPathsEnabled @ 0x180008790 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180009010 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180066008 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800F04B8 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800F1BE0 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800FD374 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     TelpReadLocalSetting @ 0x180113418 (TelpReadLocalSetting.c)
 *     TelpReadEnterpriseGovSetting @ 0x180117260 (TelpReadEnterpriseGovSetting.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180131750 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18015A928 (TelGetLocalAllowTelemetryRegPath.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  NTSTATUS v1; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  DllHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v1 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  if ( v1 >= 0 )
    return (HMODULE)DllHandle;
  BaseSetLastNTError((unsigned int)v1);
  return 0LL;
}
