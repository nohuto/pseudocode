/*
 * XREFs of NtfsTelemetryVolumeInfoWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsMessageText
 *     NtfsTelemetryVolumeInfo
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsTelemetryVolumeInfoWorkItem(_LIST_ENTRY *a1)
{
  __int64 Flink; // rbx
  ULONG_PTR v3; // rax
  _OWORD v4[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  Flink = (__int64)a1[6].Flink;
  v5 = 0LL;
  a1[10].Blink = a1 + 10;
  a1[10].Flink = a1 + 10;
  a1[9].Blink = a1 + 9;
  a1[9].Flink = a1 + 9;
  memset(v4, 0, sizeof(v4));
  NtfsMessageText(0x1F00u);
  v3 = NtfsInitializeTopLevelIrp((__int64)v4, 1, Flink);
  NtfsUpdateIrpContextWithTopLevel((__int64)a1, v3);
  a1[6].Blink = 0LL;
  KeEnterCriticalRegion();
  NtfsTelemetryVolumeInfo(a1, Flink);
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
  _InterlockedDecrement((volatile signed __int32 *)(Flink + 284));
  KeLeaveCriticalRegion();
}
