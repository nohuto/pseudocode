/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x140089544
 * Callers:
 *     TestClose @ 0x1400891EC (TestClose.c)
 *     TestCreate @ 0x140089240 (TestCreate.c)
 *     TestOpen @ 0x1400892DC (TestOpen.c)
 *     TestQueryData @ 0x140089380 (TestQueryData.c)
 *     TestReport @ 0x140089410 (TestReport.c)
 *     TestUnlockData @ 0x140089464 (TestUnlockData.c)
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
