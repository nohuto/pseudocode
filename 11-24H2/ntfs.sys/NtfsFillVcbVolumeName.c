/*
 * XREFs of NtfsFillVcbVolumeName
 * Callers:
 *     NtfsCorruptionWorker
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDiskSpaceUsageWorker
 *     NtfsEventLogCorruption
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIoPerfWriteIoSummaryToEventLog
 *     NtfsMountVolume
 *     NtfsRepairGetVolumeId
 *     NtfsResolveVolumeAndLogEventSpecial
 *     NtfsScanBitmapEventWorker
 *     NtfsUnlockSystemFilePages
 *     NtfsVolumeNameChangeWorker
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  bool v3; // zf
  NTSTATUS v6; // ebx
  bool v7; // si
  bool v8; // sf
  __int64 v10; // rax
  UNICODE_STRING *p_UnicodeString; // rcx
  UNICODE_STRING DosName; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(_DWORD *)(a2 + 4) & 0x10000000) == 0;
  v6 = 0;
  DosName = 0LL;
  UnicodeString = 0LL;
  v7 = 1;
  if ( !v3 )
  {
    if ( !a1 || (v10 = *(_QWORD *)(a1 + 136), *(_BYTE *)(v10 + 28) != 13) || *(_BYTE *)(v10 + 29) != 1 )
    {
      v7 = 0;
    }
  }
  if ( *(_WORD *)(a2 + 7872) && !a3 )
  {
    return (unsigned int)v6;
  }
  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) && !v7 || KeAreAllApcsDisabled() )
  {
    v6 = STATUS_UNSUCCESSFUL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x36046Du);
    }
    return (unsigned int)v6;
  }
  v6 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 224), &DosName);
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_7;
  }
  v8 = v6 < 0;
  if ( v6 )
  {
    if ( v6 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
      && (unsigned int)(v6 - 298) > 1
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != STATUS_CANT_WAIT
      && v6 != STATUS_MORE_PROCESSING_REQUIRED
      && v6 != STATUS_END_OF_FILE
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x360469u);
    }
LABEL_7:
    v8 = v6 < 0;
  }
  if ( !v8 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
    if ( !*(_WORD *)(a2 + 7872) || a3 )
    {
      p_UnicodeString = &UnicodeString;
      UnicodeString = *(UNICODE_STRING *)(a2 + 7872);
      *(UNICODE_STRING *)(a2 + 7872) = DosName;
    }
    else
    {
      p_UnicodeString = &DosName;
    }
    RtlFreeUnicodeString(p_UnicodeString);
    ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  }
  return (unsigned int)v6;
}
