/*
 * XREFs of NtfsAllocateMftRecord
 * Callers:
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReserveMftRecord
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAllocateMftRecord(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v9[15]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v10; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  HIDWORD(v10) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0LL);
  memset(v9, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          (_DWORD)a1,
                          *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v9) )
  {
    if ( (*(_DWORD *)(v4 + 1396) & 1) == 0 )
    {
      NtfsReserveMftRecord((__int64)a1, v4, v9);
    }
    WORD2(v10) = 0;
    v7 = (__int64)a1;
    if ( !a3 )
    {
      LODWORD(v10) = NtfsAllocateRecord((__int64)a1, (__int64 *)(*(_QWORD *)(v4 + 48) + 592LL), v9);
      goto LABEL_13;
    }
  }
  else
  {
    LOBYTE(a3) = -18;
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xDE001703EELL,
      v6,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xDE001703EELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1703EEu);
    }
    NtfsRaiseStatusInternal(
      (_DWORD)a1,
      -1073741566,
      *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL),
      1508334LL);
  }
  LODWORD(v10) = NtfsAllocateMftReservedRecord(v7, v4, a3, v9);
  if ( !(_DWORD)v10 )
  {
    v4 = 0xDF00170416LL;
    NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xDF00170416LL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDF00170416LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x170416u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1508374LL);
  }
LABEL_13:
  if ( v9[2] )
  {
    CcUnpinData((PVOID)v9[2]);
    v9[2] = 0LL;
  }
  if ( v9[5] )
  {
    CcUnpinData((PVOID)v9[5]);
    v9[5] = 0LL;
  }
  if ( v9[9] )
  {
    CcUnpinData((PVOID)v9[9]);
    v9[9] = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL), 0);
  return v10;
}
