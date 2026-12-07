/*
 * XREFs of PspRemoveRateControl
 * Callers:
 *     PspJobDelete
 *     PspSetJobRateControl
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 *     PspModifyAncestorBits
 */

void __fastcall PspRemoveRateControl(__int64 a1)
{
  unsigned __int64 v2[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v3; // [rsp+40h] [rbp-28h]
  int v4; // [rsp+50h] [rbp-18h]
  char v5; // [rsp+54h] [rbp-14h]
  __int16 v6; // [rsp+55h] [rbp-13h]
  char v7; // [rsp+57h] [rbp-11h]

  v6 = 0;
  v7 = 0;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1552), 0xFBFFFFFF);
  v2[0] = 0LL;
  v2[1] = 0LL;
  v4 = 0;
  v5 = 0;
  v3 = 0LL;
  PspEnumJobsAndProcessesInJobHierarchy(
    (_QWORD *)a1,
    (__int64 (__fastcall *)(__int64, _QWORD *))PspSetRateControlJobPreCallback,
    0LL,
    (__int64 (__fastcall *)(__int64, __int64))PspSetRateControlProcessCallback,
    v2,
    5);
  PspModifyAncestorBits(a1, 0x2000000u, 0);
  PspFreeRateControl(*(PVOID **)(a1 + 1544), 0);
  *(_QWORD *)(a1 + 1544) = 0LL;
}
