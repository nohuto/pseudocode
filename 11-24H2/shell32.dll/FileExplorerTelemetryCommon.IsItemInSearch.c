/*
 * XREFs of ?IsItemInSearch@FileExplorerTelemetryCommon@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 */

char __fastcall FileExplorerTelemetryCommon::IsItemInSearch(struct IShellItem *this, struct IShellItem *a2)
{
  int ItemNamespaceCLSID; // eax
  char v3; // r8
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(this, &v5);
  v3 = 0;
  if ( ItemNamespaceCLSID >= 0
    && (_(&v5, &GUID_b2952b16_0e07_4e5a_b993_58c52cb94cae)
     || _(&v5, &GUID_1bef2128_2f96_4500_ba7c_098dc0049cb2)
     || _(&v5, &GUID_04731b67_d933_450a_90e6_4acd2e9408fe)) )
  {
    return 1;
  }
  return v3;
}
