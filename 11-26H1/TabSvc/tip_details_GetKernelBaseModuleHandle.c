/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x180014808
 * Callers:
 *     TestReport @ 0x1800147B4 (TestReport.c)
 *     TestCreate @ 0x180014B14 (TestCreate.c)
 *     TestClose @ 0x18002F8D0 (TestClose.c)
 *     TestOpen @ 0x18002F924 (TestOpen.c)
 *     TestQueryData @ 0x18002F9C8 (TestQueryData.c)
 *     TestUnlockData @ 0x18002FA58 (TestUnlockData.c)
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
