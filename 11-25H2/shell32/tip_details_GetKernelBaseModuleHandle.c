/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800E6954
 * Callers:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800C6294 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     TestQueryData @ 0x1800E6870 (TestQueryData.c)
 *     TestReport @ 0x1800E6900 (TestReport.c)
 *     TestCreate @ 0x1800E6B68 (TestCreate.c)
 *     TestOpen @ 0x1801387BC (TestOpen.c)
 *     TestUnlockData @ 0x18014EA1C (TestUnlockData.c)
 *     TestClose @ 0x180249AC0 (TestClose.c)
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
