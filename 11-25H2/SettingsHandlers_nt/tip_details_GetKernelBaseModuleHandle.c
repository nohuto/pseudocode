/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800EE390
 * Callers:
 *     TestClose @ 0x1800EE094 (TestClose.c)
 *     TestCreate @ 0x1800EE0E8 (TestCreate.c)
 *     TestOpen @ 0x1800EE184 (TestOpen.c)
 *     TestQueryData @ 0x1800EE228 (TestQueryData.c)
 *     TestReport @ 0x1800EE2B8 (TestReport.c)
 *     TestUnlockData @ 0x1800EE30C (TestUnlockData.c)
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
