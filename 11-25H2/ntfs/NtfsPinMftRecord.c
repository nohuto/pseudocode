/*
 * XREFs of NtfsPinMftRecord @ 0x14020A018
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE990 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     NtfsLookupLcnWorker @ 0x140209660 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     PinMftRecordForRestart @ 0x14020B320 (PinMftRecordForRestart.c)
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x140227030 (NtOfsCreateIndex.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x14001C5A0 (NtfsAddToFileRecordCache.c)
 *     NtfsRemoveFromFileRecordCache @ 0x14002A900 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_2894485816__private_IsEnabledDeviceUsageNoInline @ 0x14004C7F8 (Feature_2894485816__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinStream @ 0x14013B650 (NtfsPinStream.c)
 */

char __fastcall NtfsPinMftRecord(__int64 a1, __int64 a2, int *a3, char a4, PVOID *a5, PVOID *a6, __int64 *a7)
{
  __int64 v11; // r8
  int v12; // r9d
  int IsEnabledDeviceUsageNoInline; // eax

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( a7 )
    *a7 = v11;
  NtfsPinStream(a1, *(_QWORD *)(a2 + 48), (LARGE_INTEGER)v11, *(_DWORD *)(a2 + 360), a5, a6);
  if ( !a4 && *(_DWORD *)*a6 != FileSignature )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508214, v12, a3, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13600170376LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x170376u);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508214LL);
  }
  IsEnabledDeviceUsageNoInline = Feature_2894485816__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
  {
    IsEnabledDeviceUsageNoInline = *(_DWORD *)(a2 + 256);
    if ( IsEnabledDeviceUsageNoInline )
    {
      NtfsRemoveFromFileRecordCache(a1, *a3);
      LOBYTE(IsEnabledDeviceUsageNoInline) = NtfsAddToFileRecordCache(a1, *a3, *a5, (__int64)*a6);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
