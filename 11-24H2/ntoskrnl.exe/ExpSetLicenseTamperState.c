/*
 * XREFs of ExpSetLicenseTamperState
 * Callers:
 *     ExSetLicenseTamperState
 *     SLUpdateLicenseDataInternal
 *     sub_1407D3060
 *     sub_1407D3854
 * Callees:
 *     ntoskrnl_20
 */

__int64 __fastcall ExpSetLicenseTamperState(__int64 a1, int a2)
{
  _DWORD v3[14]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 46988) = a2;
  memset(v3, 0, 48);
  v3[2] = a2;
  return ntoskrnl_20((_QWORD *)a1, (__int64)v3, 2, 0);
}
