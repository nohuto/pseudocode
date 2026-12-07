/*
 * XREFs of MiRefPageFileSpaceBitmaps
 * Callers:
 *     MiBuildReservationCluster
 *     MiFindPageFileWriteCluster
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreEvictPageFile
 *     MiStoreWriteModifiedPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiRefPageFileSpaceBitmaps(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  __int64 v3; // rbx
  KIRQL v5; // al
  __int64 v6; // rdi
  __int64 result; // rax

  v2 = (_DWORD *)(a1 + 200);
  v3 = a1;
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  v6 = *(_QWORD *)(v3 + 80);
  ++*(_DWORD *)v6;
  *(_OWORD *)a2 = *(_OWORD *)v6;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v6 + 16);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(v6 + 32);
  LODWORD(v3) = *(_DWORD *)v3;
  result = MiReleaseSpinLockExclusive(v2, v5);
  *(_QWORD *)a2 = v6;
  *(_DWORD *)(a2 + 8) = v3;
  *(_DWORD *)(a2 + 24) = v3;
  return result;
}
