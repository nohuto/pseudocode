/*
 * XREFs of NtfsPinMftRecord
 * Callers:
 *     NtfsBuildNormalizedName2
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsDeallocateMftRecord
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupLcnWorker
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtOfsCreateIndex
 *     PinMftRecordForRestart
 * Callees:
 *     Feature_2894485816__private_IsEnabledDeviceUsageNoInline
 *     NtfsAddToFileRecordCache
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveFromFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsPinMftRecord(_LIST_ENTRY *a1, __int64 a2, int *a3, char a4, PVOID *a5, PVOID *a6, __int64 *a7)
{
  __int64 v11; // r8
  __int64 v12; // r9
  int IsEnabledDeviceUsageNoInline; // eax

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( a7 )
  {
    *a7 = v11;
  }
  NtfsPinStream((__int64)a1, *(_QWORD *)(a2 + 48), (LARGE_INTEGER)v11, *(unsigned int *)(a2 + 360), a5, a6);
  if ( !a4 && *(_DWORD *)*a6 != FileSignature )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13600170376LL, v12, a3, 0LL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13600170376LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170376u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)a3, 0, 1508214LL);
    JUMPOUT(0x14020A225LL);
  }
  IsEnabledDeviceUsageNoInline = Feature_2894485816__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
  {
    IsEnabledDeviceUsageNoInline = *(_DWORD *)(a2 + 256);
    if ( IsEnabledDeviceUsageNoInline )
    {
      NtfsRemoveFromFileRecordCache((__int64)a1, *a3);
      LOBYTE(IsEnabledDeviceUsageNoInline) = NtfsAddToFileRecordCache((__int64)a1, *a3, *a5, (__int64)*a6);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
