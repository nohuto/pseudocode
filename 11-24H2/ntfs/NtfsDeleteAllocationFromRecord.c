/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x14013C2E0
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  bool v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 Scb; // rbx
  __int64 v12; // rcx
  int v13; // r9d
  unsigned __int64 v14; // rcx
  __int128 v15; // [rsp+60h] [rbp-48h] BYREF
  char v17; // [rsp+C0h] [rbp+18h] BYREF

  v15 = 0LL;
  v17 = 0;
  v8 = 0;
  v9 = *a3;
  LOWORD(v15) = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  WORD1(v15) = v15;
  *((_QWORD *)&v15 + 1) = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 112);
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)&v15, 0, 0LL, (__int64)&v17);
  if ( !v10 && *(_QWORD *)(a2 + 112) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 203414LL);
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, Scb, v9);
  if ( v17
    && (*(_QWORD *)(*(_QWORD *)(Scb + 288) + 16LL)
     || *(_QWORD *)(Scb + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(Scb + 184) + 112LL)))
    && !*(_QWORD *)(Scb + 280) )
  {
    NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v14 = a3[4] + *(unsigned __int16 *)(a3[4] + 4LL);
    if ( v14 < a3[8] )
      v8 = *(_QWORD *)(v14 + 8) != 0LL;
  }
  NtfsDeleteAllocation(a1, -1, a5, a4);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v12, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(Scb + 184),
                             (PCUNICODE_STRING)(Scb + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*(_DWORD *)(Scb + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        203512,
        v13,
        (_DWORD *)(*(_QWORD *)(Scb + 184) + 8LL),
        *(_QWORD *)(Scb + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031AF8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31AF8u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(Scb + 184) + 8, *(_QWORD *)(Scb + 184), 203512LL);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
}
