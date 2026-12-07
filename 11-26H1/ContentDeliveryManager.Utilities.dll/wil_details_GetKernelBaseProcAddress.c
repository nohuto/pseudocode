/*
 * XREFs of ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z
 * Callers:
 *     ?WilFailureNotifyWatchers@details@wil@@YAXIPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z
 *     wil_StagingConfig_LogStagedFeatureUsage
 * Callees:
 *     <none>
 */

__int64 (*__fastcall wil_details_GetKernelBaseProcAddress(LPCSTR lpProcName))(void)
{
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rbx

  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  v2 = 0LL;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle )
  {
    return (__int64 (*)(void))GetProcAddress(ModuleHandleW, lpProcName);
  }
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW )
  {
    return (__int64 (*)(void))GetProcAddress(ModuleHandleW, lpProcName);
  }
  return (__int64 (*)(void))v2;
}
