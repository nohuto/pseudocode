/*
 * XREFs of GetModuleHandleW @ 0x180031190
 * Callers:
 *     PathAllocCombine @ 0x18002E350 (PathAllocCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002F600 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     RtlAreLongPathsEnabled @ 0x18002F860 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180079B0C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800CC770 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800F2B70 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18010075C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1801035BC (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     TelpReadLocalSetting @ 0x180116E68 (TelpReadLocalSetting.c)
 *     TelpReadEnterpriseGovSetting @ 0x18011B324 (TelpReadEnterpriseGovSetting.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x18013ADD0 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     TelGetLocalAllowTelemetryRegPath @ 0x18015F644 (TelGetLocalAllowTelemetryRegPath.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  int v1; // eax
  HMODULE result; // rax
  int v3; // edx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  DllHandle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v1 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  if ( v1 >= 0 )
  {
    result = (HMODULE)DllHandle;
    v3 = 1;
  }
  else
  {
    BaseSetLastNTError(v1);
    result = 0LL;
    v3 = 0;
  }
  if ( !v3 )
    return 0LL;
  return result;
}
