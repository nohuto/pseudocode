/*
 * XREFs of _CcdOpenRegistrySubkey
 * Callers:
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 *     AdjustCcdDatabasePermissions
 * Callees:
 *     _CcdOpenRegistrySubkey_0
 */

NTSTATUS __fastcall CcdOpenRegistrySubkey(HANDLE *a1, ACCESS_MASK a2, void *a3, PCWSTR SourceString, PULONG a5)
{
  UNICODE_STRING v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  RtlInitUnicodeString(&v9, SourceString);
  return CcdOpenRegistrySubkey_0(a1, a2, a3, &v9, a5);
}
