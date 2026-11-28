/*
 * XREFs of TxfDereferenceForDefaultReader @ 0x140037EA8
 * Callers:
 *     TxfFsctlGetTransactedVersion @ 0x140107BDC (TxfFsctlGetTransactedVersion.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsGetReparsePoint @ 0x1401BCFB0 (NtfsGetReparsePoint.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE530 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x14016E818 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rax

  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(void **)(v2 + 8);
  --*(_DWORD *)(v2 + 36);
  v4 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v4 + 36) )
    *(_QWORD *)(v4 + 8) = 0LL;
  ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  return TxfDereferenceTxfVscb(v3);
}
