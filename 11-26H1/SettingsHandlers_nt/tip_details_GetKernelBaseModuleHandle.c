/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800901C0
 * Callers:
 *     TestClose @ 0x18008FEC4 (TestClose.c)
 *     TestCreate @ 0x18008FF18 (TestCreate.c)
 *     TestOpen @ 0x18008FFB4 (TestOpen.c)
 *     TestQueryData @ 0x180090058 (TestQueryData.c)
 *     TestReport @ 0x1800900E8 (TestReport.c)
 *     TestUnlockData @ 0x18009013C (TestUnlockData.c)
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
