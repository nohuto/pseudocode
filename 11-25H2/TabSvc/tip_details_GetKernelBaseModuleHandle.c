/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x180031AFC
 * Callers:
 *     TestClose @ 0x1800311B8 (TestClose.c)
 *     TestCreate @ 0x18003120C (TestCreate.c)
 *     TestOpen @ 0x1800312A8 (TestOpen.c)
 *     TestQueryData @ 0x18003134C (TestQueryData.c)
 *     TestReport @ 0x1800313DC (TestReport.c)
 *     TestUnlockData @ 0x180031430 (TestUnlockData.c)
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
