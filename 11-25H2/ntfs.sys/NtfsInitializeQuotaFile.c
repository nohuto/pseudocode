/*
 * XREFs of NtfsInitializeQuotaFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsDeleteFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeQuotaIndex
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsInitializeQuotaFile(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rdi
  __int64 *v6; // [rsp+68h] [rbp+10h] BYREF

  v4 = NtfsInitializeFileInDirectory(
         (__int64)a1,
         *(_QWORD *)(a2 + 96),
         0LL,
         &NtfsQuotaName,
         0,
         1u,
         1,
         0,
         (*(_DWORD *)(a2 + 4) & 0x2000000) == 0,
         0);
  v5 = v4;
  v6 = v4;
  if ( !v4 )
  {
    NtfsAttachCorruptionSimple((__int64)a1, 1u, 2050, 0xDA0046249CLL, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xDA0046249CLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x46249Cu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, 0LL, 0LL, 4596892LL);
  }
  NtfsInitializeQuotaIndex(a1, (__int64)v4, a2);
  if ( (__int64 *)v5[8] == v5 + 8 )
  {
    NtfsDeleteFcb((__int64)a1, (__int64 *)&v6, 0LL);
  }
}
