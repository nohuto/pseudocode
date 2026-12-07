/*
 * XREFs of ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z
 * Callers:
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z
 *     wil_StagingConfig_LogStagedFeatureUsage
 * Callees:
 *     <none>
 */

__int64 (*__fastcall wil_details_GetKernelBaseProcAddress(LPCSTR lpProcName))(void)
{
  __int64 v2; // rbx
  HMODULE ModuleHandleW; // rax

  v2 = 0LL;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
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
