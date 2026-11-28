/*
 * XREFs of NtfsInitializeQuotaFile @ 0x14022777C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 */

void __fastcall NtfsInitializeQuotaFile(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  _DWORD *v4; // [rsp+68h] [rbp+10h] BYREF

  v3 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         (const void **)&NtfsQuotaName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v4 = v3;
  if ( !v3 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 4596892, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDA0046249CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x46249Cu);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4596892LL);
  }
  NtfsInitializeQuotaIndex(a1, (int)v3);
  if ( *((_DWORD **)v3 + 8) == v3 + 16 )
    NtfsDeleteFcb(a1, (__int64 *)&v4, 0LL);
}
