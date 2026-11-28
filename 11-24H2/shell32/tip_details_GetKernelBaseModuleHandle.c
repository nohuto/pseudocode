/*
 * XREFs of tip_details_GetKernelBaseModuleHandle @ 0x1800872B8
 * Callers:
 *     TestQueryData @ 0x1800871D4 (TestQueryData.c)
 *     TestReport @ 0x180087264 (TestReport.c)
 *     TestCreate @ 0x1800874CC (TestCreate.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800FC4A4 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     TestOpen @ 0x18014089C (TestOpen.c)
 *     TestUnlockData @ 0x18015557C (TestUnlockData.c)
 *     TestClose @ 0x18024D1A0 (TestClose.c)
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
