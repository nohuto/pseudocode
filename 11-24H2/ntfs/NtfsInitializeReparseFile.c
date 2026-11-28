/*
 * XREFs of NtfsInitializeReparseFile @ 0x140226C64
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x140227078 (NtfsInitializeReparsePointIndex.c)
 */

void __fastcall NtfsInitializeReparseFile(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  _DWORD *v4; // rdi
  _DWORD *v5; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsReparsePointName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v5 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 4597081, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDC00462559LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x462559u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 4597081LL);
  }
  NtfsInitializeReparsePointIndex(a1, (_DWORD)v4);
  if ( *((_DWORD **)v4 + 8) == v4 + 16 )
    NtfsDeleteFcb(a1, (__int64 *)&v5, 0LL);
}
