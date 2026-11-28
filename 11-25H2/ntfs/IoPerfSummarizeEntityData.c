/*
 * XREFs of IoPerfSummarizeEntityData @ 0x140229ED8
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x14022B7D0 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x14022A114 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14022A580 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfSummarizeEntityData(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int16 i; // bp
  unsigned __int64 v5; // rsi
  __int64 v6; // r14

  IoPerfSnapshotEntityCounters((struct _IO_PERF_ENTITY_DATA *)a1);
  qword_140098BC0 = qword_140098B98 - *(_QWORD *)(a1 + 64);
  qword_140098BD0 = qword_140098B98;
  v2 = (qword_140098BC0 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_140098BC8 = (v2 + ((qword_140098BC0 / 0xAuLL - v2) >> 1)) >> 9;
  qword_140098C00 = qword_140098B98 - *(_QWORD *)(a1 + 72);
  qword_140098C10 = qword_140098B98;
  v3 = (qword_140098C00 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_140098C08 = (v3 + ((qword_140098C00 / 0xAuLL - v3) >> 1)) >> 9;
  qword_140098C40 = qword_140098B98 - *(_QWORD *)(a1 + 80);
  qword_140098C50 = qword_140098B98;
  qword_140098C48 = qword_140098C40 / 0xAuLL / 0x3E8;
  if ( byte_140098BD8 )
    *(_QWORD *)(a1 + 64) = qword_140098B98;
  if ( byte_140098C18 )
    *(_QWORD *)(a1 + 72) = qword_140098B98;
  if ( byte_140098C58 )
    *(_QWORD *)(a1 + 80) = qword_140098B98;
  for ( i = 0; i < (unsigned __int16)dword_140098A58; ++i )
  {
    if ( byte_140098BD8 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(qword_140098BA8 + 448LL * i),
        *(const void **)(qword_140098B88 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 7) + 32),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 7) + 16));
    v5 = (unsigned __int64)i << 7;
    v6 = 448LL * i;
    if ( byte_140098C18 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v6 + qword_140098BE8),
        *(const void **)(qword_140098B88 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + v5 + 48),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + v5 + 16));
    if ( byte_140098C58 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v6 + qword_140098C28),
        *(const void **)(qword_140098B88 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + v5 + 64),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + v5 + 16));
  }
}
