/*
 * XREFs of TxfDereferenceForDefaultReader
 * Callers:
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsGetReparsePoint
 *     NtfsQueryDirectory
 *     NtfsQueryInformationForCreate
 *     NtfsQueryViewIndex
 *     TxfFsctlGetTransactedVersion
 * Callees:
 *     TxfDereferenceTxfVscb
 */

void __fastcall TxfDereferenceForDefaultReader(__int64 a1)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // r8

  ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(volatile signed __int32 **)(v2 + 8);
  --*(_DWORD *)(v2 + 36);
  v4 = *(_QWORD *)(a1 + 80);
  if ( !*(_DWORD *)(v4 + 36) )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
  }
  ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(a1 + 80) + 40LL));
  TxfDereferenceTxfVscb(v3, 0, v5, 0);
}
