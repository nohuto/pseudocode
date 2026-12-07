/*
 * XREFs of DxgkDdiQueryPhysicalFunctionLuid
 * Callers:
 *     ?DpiDdiQueryPhysicalFunctionLuid@@YAJPEAXPEAU_LUID@@@Z
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 */

void __fastcall DxgkDdiQueryPhysicalFunctionLuid(char *a1, int a2, _LUID *a3)
{
  bool v3; // zf
  _LUID *v5; // rdx
  LONG HighPart; // [rsp+28h] [rbp-20h]
  ULONG LowPart; // [rsp+30h] [rbp-18h]

  v3 = a2 == 1;
  v5 = (_LUID *)(a1 + 412);
  if ( v3 )
  {
    v5 = (_LUID *)(a1 + 4804);
  }
  RtlCopyLuid(a3, v5);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    VgpuTrace(1LL, 0, a1, L"DxgkDdiQueryPhysicalFunctionLuid", (wchar_t *)L"%d %d ", HighPart, LowPart);
  }
}
