/*
 * XREFs of NtfsAllocateMftRecord @ 0x14020C7A0
 * Callers:
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2550 (NtfsAllocateMftReservedRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E164 (NtfsReserveMftRecord.c)
 */

__int64 __fastcall NtfsAllocateMftRecord(__int64 a1, __int64 a2, int a3)
{
  int v6; // r9d
  PVOID v8[15]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v9; // [rsp+F8h] [rbp+20h]

  HIWORD(v9) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
  memset(v8, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
          176,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v8) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1508334,
      v6,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703EELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1703EEu);
    NtfsRaiseStatusInternal(
      a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL),
      1508334LL);
  }
  if ( (*(_DWORD *)(a2 + 1396) & 1) == 0 )
    NtfsReserveMftRecord(a1);
  WORD2(v9) = 0;
  if ( a3 )
  {
    LODWORD(v9) = NtfsAllocateMftReservedRecord(a1, a2, a3, (int)v8);
    if ( !(_DWORD)v9 )
    {
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1508374, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDF00170416LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x170416u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1508374LL);
    }
  }
  else
  {
    LODWORD(v9) = NtfsAllocateRecord(a1, *(_QWORD *)(a2 + 48) + 592LL, (unsigned int)v8);
  }
  if ( v8[2] )
  {
    CcUnpinData(v8[2]);
    v8[2] = 0LL;
  }
  if ( v8[5] )
  {
    CcUnpinData(v8[5]);
    v8[5] = 0LL;
  }
  if ( v8[9] )
  {
    CcUnpinData(v8[9]);
    v8[9] = 0LL;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
  return v9;
}
