/*
 * XREFs of NtfsTelemetryPeriodicIoFailureSummary
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     FsLibIoFailureCleanupSummary
 *     FsLibIoFailureSummarizeTableForEventLog
 *     McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsTelemetryPeriodicIoFailureSummary(__int64 a1, __int64 a2)
{
  int v4; // r9d
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // [rsp+110h] [rbp-58h] BYREF
  ULONGLONG v9; // [rsp+118h] [rbp-50h]
  UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-48h] BYREF
  char v12; // [rsp+180h] [rbp+18h] BYREF
  int v13; // [rsp+188h] [rbp+20h]

  v8 = 0LL;
  UnicodeString = 0LL;
  v12 = 0;
  FsLibIoFailureSummarizeTableForEventLog(a2 + 9464, &v8, PoolType);
  if ( v8 )
  {
    if ( v8[2564] )
    {
      v9 = (KeQueryUnbiasedInterruptTime() - qword_1400994D0) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)&UnicodeString, &v12);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
      {
        v4 = *(_DWORD *)(a2 + 28) & 4;
        v5 = *(_DWORD *)(a2 + 6660);
        if ( (unsigned int)(v5 - 1) > 0x13 )
        {
          LOBYTE(v5) = 0;
        }
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800
          && (v6 = *(_QWORD *)(a2 + 248)) != 0
          && (v7 = *(_QWORD *)(v6 + 16)) != 0 )
        {
          v13 = (*(_DWORD *)(v7 + 48) >> 8) & 1;
        }
        else
        {
          v13 = 0;
        }
        McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qtqzr15qqqqqqQR22QR22QR22QR22DR22QR22_EtwWriteTransfer(
          a2,
          (__int64)(v8 + 2304),
          (__int64)(v8 + 1792),
          a2 + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v13,
          a2 + 7808,
          *(unsigned __int16 *)(a2 + 6664) >> 1,
          *(_QWORD *)(a2 + 6672),
          *(unsigned __int16 *)(a2 + 6680) >> 1,
          *(_QWORD *)(a2 + 6688),
          *(unsigned __int16 *)(a2 + 6696) >> 1,
          *(_QWORD *)(a2 + 6704),
          *(unsigned __int16 *)(a2 + 6712) >> 1,
          *(_QWORD *)(a2 + 6720),
          v5,
          v4 != 0,
          *(unsigned __int16 *)(a2 + 6728) >> 1,
          *(_QWORD *)(a2 + 6736),
          v9,
          *((_DWORD *)v8 + 642),
          *((_DWORD *)v8 + 644),
          *((_DWORD *)v8 + 643),
          *((_DWORD *)v8 + 645),
          *((_DWORD *)v8 + 640),
          (__int64)(v8 + 1536),
          (__int64)(v8 + 2048),
          (__int64)(v8 + 1792),
          (__int64)(v8 + 2304),
          (__int64)(v8 + 1024),
          (__int64)(v8 + 1280));
      }
      if ( v12 )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    FsLibIoFailureCleanupSummary((volatile __int64 *)&v8);
  }
}
