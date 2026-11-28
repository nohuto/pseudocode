/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x14022B580
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400FF2E8 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1401001F4 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x140100B68 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1401E37A0 (NtfsTelemetryPeriodicVolume.c)
 *     TxfCheckpointTimerWork @ 0x14022B37C (TxfCheckpointTimerWork.c)
 *     NtfsIoPerfSendVolumeData @ 0x14022B8B0 (NtfsIoPerfSendVolumeData.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B9F8 (NtfsTelemetryVolumeInfo.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckpointAllVolumesWorker(unsigned __int64 a1, __int64 a2, _BYTE *a3)
{
  char *v6; // rax
  unsigned int v7; // eax
  void *v8; // rcx
  unsigned __int64 v10[5]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v6) = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( (_DWORD)v6 == 1 )
  {
    if ( (unsigned int)dword_1400961B8 <= 5 )
    {
      ++TelemetryGlobalData;
    }
    else
    {
      v10[0] = 0LL;
      v11 = 0LL;
      IoGetStackLimits(&v11, v10);
      v6 = (char *)v10 - v11;
      if ( (unsigned __int64)v10 - v11 < 0x800 )
        ++dword_140099504;
      else
        LOBYTE(v6) = NtfsIoPerfSendVolumeData(a1, a2);
    }
    if ( byte_140099529 )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicIoFailureSummary(a1, a2);
    }
    if ( byte_14009952A )
    {
      LOBYTE(v6) = NtfsTelemetryGuard(0x800u);
      if ( (_BYTE)v6 )
        LOBYTE(v6) = NtfsTelemetryPeriodicDeleteFileSummary(a1, a2);
    }
    if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u) )
    {
      if ( !_bittest((const signed __int32 *)(a2 + 4), 0x19u)
        && (*(_DWORD *)(a2 + 24) & 0x10) == 0
        && MEMORY[0xFFFFF78000000014] - 36000000000LL > *(_QWORD *)(a2 + 8288) )
      {
        NtfsPostSpecial(a1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
      }
      if ( byte_140099528 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(a1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryFileLevelTrim(a2);
      }
      *(_DWORD *)(a1 + 16) &= ~0x4000000u;
      NtfsCheckpointVolume(a1, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction(a1);
      if ( !TxfSkipStart && (dword_1400999B8 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      while ( 1 )
      {
        LODWORD(v6) = *(_DWORD *)(a1 + 288);
        if ( !(_DWORD)v6 )
          break;
        v7 = (_DWORD)v6 - 1;
        *(_DWORD *)(a1 + 288) = v7;
        v8 = *(void **)(a1 + 16 * (v7 + 19LL));
        if ( v8 )
        {
          CcUnpinData(v8);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
    }
  }
  return (char)v6;
}
