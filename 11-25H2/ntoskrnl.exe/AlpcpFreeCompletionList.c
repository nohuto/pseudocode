/*
 * XREFs of AlpcpFreeCompletionList
 * Callers:
 *     AlpcpDoPortCleanup
 *     NtAlpcSetInformation
 * Callees:
 *     AlpcpUnregisterCompletionListDatabase
 *     ExFreePoolWithTag
 *     IoFreeMdl
 *     MmUnlockPages
 */

void __fastcall AlpcpFreeCompletionList(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 360);
  MmUnlockPages(*(PMDL *)(v1 + 32));
  IoFreeMdl(*(PMDL *)(v1 + 32));
  AlpcpUnregisterCompletionListDatabase((_QWORD *)v1);
  ExFreePoolWithTag((PVOID)v1, 0);
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 416) &= ~0x4000u;
}
