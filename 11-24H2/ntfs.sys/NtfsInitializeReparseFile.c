/*
 * XREFs of NtfsInitializeReparseFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeleteFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeReparsePointIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsInitializeReparseFile(_LIST_ENTRY *a1, __int64 a2, unsigned __int8 a3)
{
  __int64 *v5; // rax
  __int64 *v6; // rdi
  __int64 *v7; // [rsp+68h] [rbp+10h] BYREF

  v5 = NtfsInitializeFileInDirectory(
         (__int64)a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         (const UNICODE_STRING *)&NtfsReparsePointName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         a3);
  v6 = v5;
  v7 = v5;
  if ( !v5 )
  {
    NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xDC00462559LL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDC00462559LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x462559u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, 0LL, 0LL, 4597081LL);
  }
  NtfsInitializeReparsePointIndex(a1, (__int64)v5, a2);
  if ( (__int64 *)v6[8] == v6 + 8 )
  {
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v7, 0LL);
  }
}
