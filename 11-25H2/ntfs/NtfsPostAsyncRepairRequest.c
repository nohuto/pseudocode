/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1400F09BC
 * Callers:
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14025174C (NtfsVerifyFileRecordIsNotInUse.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x14004F724 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2E54FEu);
    *(_DWORD *)(a1 + 20) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 376);
    if ( !v2 || (v2 & 3) != 0 && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 376) = 0LL;
  }
}
