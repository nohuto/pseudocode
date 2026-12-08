/*
 * XREFs of KeQueryPrimaryGroupAffinityThread
 * Callers:
 *     NtGetCurrentProcessorNumber
 *     NtQueryInformationThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

__int64 __fastcall KeQueryPrimaryGroupAffinityThread(PETHREAD a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  _KAFFINITY_EX *Affinity; // rcx
  __int64 AffinityPrimaryGroup; // rax
  unsigned __int8 v7; // dl
  unsigned __int8 v9; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a2 + 10) = 0;
  v3 = 0LL;
  *(_WORD *)(a2 + 14) = 0;
  v9 = 0;
  KiAcquireThreadLockRaiseToDpc(a1, &v9);
  *(_WORD *)(a2 + 8) = a1->AffinityPrimaryGroup;
  Affinity = a1->Affinity;
  AffinityPrimaryGroup = a1->AffinityPrimaryGroup;
  if ( (unsigned __int16)AffinityPrimaryGroup < Affinity->Count )
  {
    v3 = Affinity->Bitmap[AffinityPrimaryGroup];
  }
  v7 = v9;
  *(_QWORD *)a2 = v3;
  return KiReleaseThreadLockLowerIrql(a1, v7);
}
