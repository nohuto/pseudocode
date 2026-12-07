/*
 * XREFs of ?TriggerCabcV2Wnf@@YAJW4_CABC_OPTION_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall TriggerCabcV2Wnf(int a1)
{
  NTSTATUS v1; // eax
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = a1;
  v1 = RtlWriteRegistryValue(2u, L"GraphicsDrivers", L"CABCOption", 4u, &Buffer, 4u);
  if ( v1 < 0 )
  {
    WdLogSingleEntry1(3LL, v1);
    WdLogGlobalForLineNumber = 5118;
  }
  return ZwUpdateWnfStateData(&WNF_DXGK_CABC_OPTION_CHANGED, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
