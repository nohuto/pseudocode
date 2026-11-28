/*
 * XREFs of NtfsQueryStandardInfo @ 0x14016F230
 * Callers:
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFillStandardInfo @ 0x14016F420 (NtfsFillStandardInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v8; // si
  int v9; // r9d
  __int64 v10[12]; // [rsp+60h] [rbp-78h] BYREF

  v8 = 0;
  memset(v10, 0, 0x58uLL);
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    v8 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 184),
           (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
           *(_DWORD *)(a3 + 256),
           (PCUNICODE_STRING)(a3 + 264),
           0LL,
           0,
           0LL,
           0,
           (__int64)v10) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v10[0]);
    }
    else if ( *(_DWORD *)(a3 + 256) != 160 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        986991,
        v9,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F0F6FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF0F6Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 986991LL);
    }
  }
  NtfsFillStandardInfo(a1, a6);
  if ( v8 )
  {
    if ( v10[2] )
    {
      CcUnpinData((PVOID)v10[2]);
      v10[2] = 0LL;
    }
    if ( v10[5] )
    {
      CcUnpinData((PVOID)v10[5]);
      v10[5] = 0LL;
    }
    if ( v10[9] )
      CcUnpinData((PVOID)v10[9]);
  }
}
