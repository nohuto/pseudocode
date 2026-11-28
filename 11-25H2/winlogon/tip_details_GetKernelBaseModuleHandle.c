/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1400897C4
 * Callers:
 *     TestClose @ 0x14008946C (TestClose.c)
 *     TestCreate @ 0x1400894C0 (TestCreate.c)
 *     TestOpen @ 0x14008955C (TestOpen.c)
 *     TestQueryData @ 0x140089600 (TestQueryData.c)
 *     TestReport @ 0x140089690 (TestReport.c)
 *     TestUnlockData @ 0x1400896E4 (TestUnlockData.c)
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
