/*
 * XREFs of NtfsMapExistingEas @ 0x140137CF0
 * Callers:
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryLxMetadataEa @ 0x1401C0C64 (NtfsQueryLxMetadataEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // r9d
  __int64 v10; // [rsp+50h] [rbp-88h] BYREF
  PVOID v11[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v11, 0, 0x58uLL);
  v10 = 0LL;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 919278, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E06EELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xE06EEu);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919278LL);
  }
  NtfsMapAttributeValue(a1, a2, &v10, a4, a3, v11);
  if ( v11[2] )
  {
    CcUnpinData(v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData(v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
    CcUnpinData(v11[9]);
  return v10;
}
