/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary @ 0x140100B68
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x14022B4A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer @ 0x140051B78 (McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 *     FsLibIoFailureSummarizeTableForEventLog @ 0x140279018 (FsLibIoFailureSummarizeTableForEventLog.c)
 *     FsLibIoFailureCleanupSummary @ 0x14028AB28 (FsLibIoFailureCleanupSummary.c)
 */

__int64 __fastcall NtfsTelemetryPeriodicIoFailureSummary(int a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r9d
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // [rsp+110h] [rbp-58h] BYREF
  ULONGLONG v10; // [rsp+118h] [rbp-50h]
  _UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-48h] BYREF
  char v13; // [rsp+180h] [rbp+18h] BYREF
  int v14; // [rsp+188h] [rbp+20h]

  v9 = 0LL;
  UnicodeString = 0LL;
  v13 = 0;
  FsLibIoFailureSummarizeTableForEventLog(a2 + 9464, &v9, (unsigned int)PoolType);
  result = v9;
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 2564) )
    {
      v10 = (KeQueryUnbiasedInterruptTime() - qword_1400994D0) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 446676481, (unsigned int)&UnicodeString, (__int64)&v13);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
      {
        v5 = *(_DWORD *)(a2 + 28) & 4;
        v6 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v6 - 1) > 0x13 )
          LOBYTE(v6) = 0;
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v7 = *(_QWORD *)(a2 + 248)) != 0
          && (v8 = *(_QWORD *)(v7 + 16)) != 0 )
        {
          v14 = (*(_DWORD *)(v8 + 48) >> 8) & 1;
        }
        else
        {
          v14 = 0;
        }
        McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer(
          a2,
          v9 + 2304,
          v9 + 1792,
          a2 + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v14,
          a2 + 7808,
          *(unsigned __int16 *)(a2 + 6664) >> 1,
          *(_QWORD *)(a2 + 6672),
          *(unsigned __int16 *)(a2 + 6680) >> 1,
          *(_QWORD *)(a2 + 6688),
          *(unsigned __int16 *)(a2 + 6696) >> 1,
          *(_QWORD *)(a2 + 6704),
          *(unsigned __int16 *)(a2 + 6712) >> 1,
          *(_QWORD *)(a2 + 6720),
          v6,
          v5 != 0,
          *(unsigned __int16 *)(a2 + 6728) >> 1,
          *(_QWORD *)(a2 + 6736),
          v10,
          *(_DWORD *)(v9 + 2568),
          *(_DWORD *)(v9 + 2576),
          *(_DWORD *)(v9 + 2572),
          *(_DWORD *)(v9 + 2580),
          *(_DWORD *)(v9 + 2560),
          v9 + 1536,
          v9 + 2048,
          v9 + 1792,
          v9 + 2304,
          v9 + 1024,
          v9 + 1280);
      }
      if ( v13 )
        RtlFreeUnicodeString(&UnicodeString);
    }
    return FsLibIoFailureCleanupSummary(&v9);
  }
  return result;
}
