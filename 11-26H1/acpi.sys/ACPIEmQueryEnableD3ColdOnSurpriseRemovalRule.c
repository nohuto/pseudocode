/*
 * XREFs of ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule
 * Callers:
 *     ACPIBusIrpQueryId
 *     ACPIFilterIrpQueryIdCompletion
 * Callees:
 *     ACPIComputeDeviceIdMutiStringLength
 */

__int64 __fastcall ACPIEmQueryEnableD3ColdOnSurpriseRemovalRule(int a1, _WORD *a2)
{
  __int64 v2; // r10
  __int128 v4; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-10h]
  int v7; // [rsp+44h] [rbp-Ch]
  __int128 *v8; // [rsp+68h] [rbp+18h] BYREF

  v6 = a1;
  v8 = 0LL;
  v4 = 0LL;
  v7 = 0;
  v5[0] = a2;
  DWORD2(v4) = 24;
  v5[1] = 2 * ACPIComputeDeviceIdMutiStringLength(a2);
  *(_QWORD *)&v4 = v5;
  v8 = &v4;
  return EmClientRuleEvaluate(
           (__int64)&GUID_EM_RULE_ACPI_DEVICE_ENABLE_D3COLD_ON_SURPRISE_REMOVAL,
           (__int64)&v8,
           1LL,
           v2);
}
