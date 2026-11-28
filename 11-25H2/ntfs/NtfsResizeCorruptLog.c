/*
 * XREFs of NtfsResizeCorruptLog @ 0x1400C91B8
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x140222F74 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1402242B8 (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

__int64 __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  __int64 v10[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v10)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4391305, v7, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900430189LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x430189u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 4391305LL);
  }
  if ( (*(_DWORD *)(a2 + 200) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 184), v10);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    LODWORD(Length) = a3;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 184), Length, 1, 0, 1, 1, (__int64)v10);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, v10[0]);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
      *(_DWORD *)(a2 + 512) |= 0x40u;
      *(_DWORD *)(a2 + 256) = 0;
    }
  }
  return NtfsCleanupAttributeContext(v6, v10);
}
