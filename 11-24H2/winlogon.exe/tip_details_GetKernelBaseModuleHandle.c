/*
 * XREFs of tip_details_GetKernelBaseModuleHandle
 * Callers:
 *     TestClose
 *     TestCreate
 *     TestOpen
 *     TestQueryData
 *     TestReport
 *     TestUnlockData
 * Callees:
 *     <none>
 */

HMODULE tip_details_GetKernelBaseModuleHandle()
{
  HMODULE result; // rax

  result = (HMODULE)g_tip_details_kernelbaseModuleHandle;
  if ( !g_tip_details_kernelbaseModuleHandle )
  {
    result = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = (__int64)result;
  }
  return result;
}
