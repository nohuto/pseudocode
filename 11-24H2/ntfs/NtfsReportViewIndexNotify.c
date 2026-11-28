/*
 * XREFs of NtfsReportViewIndexNotify @ 0x14027D1C8
 * Callers:
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsSetTunneledData @ 0x14013F15C (NtfsSetTunneledData.c)
 *     NtfsDeleteObjectIdInternal @ 0x14016139C (NtfsDeleteObjectIdInternal.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReportViewIndexNotify(__int64 a1, void *a2, __int64 a3, ULONG a4, CHAR *a5)
{
  _LIST_ENTRY *v6; // rdx
  struct _REAL_NOTIFY_SYNC *v7; // rcx
  _STRING v8; // [rsp+50h] [rbp-18h] BYREF

  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  v6 = (_LIST_ENTRY *)(a1 + 1448);
  v7 = *(struct _REAL_NOTIFY_SYNC **)(a1 + 1464);
  *(_DWORD *)&v8.Length = 4718664;
  v8.Buffer = a5;
  FsRtlNotifyFilterReportChange(v7, v6, 0LL, 0, &v8, &v8, 1u, a4, a2, 0LL);
}
