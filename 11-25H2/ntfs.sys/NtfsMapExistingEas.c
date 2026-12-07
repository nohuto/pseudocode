/*
 * XREFs of NtfsMapExistingEas
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 *     NtfsGetPurgeKernelEAState
 *     NtfsPurgeKernelEA
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLxMetadataEa
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsMapExistingEas(_LIST_ENTRY *a1, __int64 a2, PVOID *a3, _DWORD *a4)
{
  __int64 v8; // r9
  PVOID v10; // [rsp+50h] [rbp-88h] BYREF
  PVOID v11[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v11, 0, 0x58uLL);
  v10 = 0LL;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x7C000E06EELL, v8, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E06EELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xE06EEu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 919278LL);
  }
  NtfsMapAttributeValue(a1, a2, &v10, a4, a3, (LARGE_INTEGER)v11);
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
  {
    CcUnpinData(v11[9]);
  }
  return v10;
}
