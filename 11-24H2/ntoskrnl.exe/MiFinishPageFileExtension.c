/*
 * XREFs of MiFinishPageFileExtension
 * Callers:
 *     MiAttemptPageFileExtension
 *     MiStoreExtendVirtualPagefile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeSetEvent
 *     MiCoalescePageFileBitmapsCache
 *     MiReleaseSpinLockExclusive
 *     MiUpdateReserveClusterInfo
 *     RtlClearBits
 */

LONG __fastcall MiFinishPageFileExtension(__int64 a1, __int64 a2, ULONG a3)
{
  _DWORD *v3; // rbp
  KIRQL v7; // al
  __int64 v8; // r14
  ULONG v9; // esi
  unsigned __int8 v10; // r12
  char v11; // di
  LONG result; // eax

  v3 = (_DWORD *)(a2 + 200);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 200));
  v8 = *(_QWORD *)(a2 + 80);
  v9 = *(_DWORD *)a2;
  v10 = v7;
  RtlClearBits((PRTL_BITMAP)(v8 + 8), *(_DWORD *)a2, a3);
  if ( (*(_BYTE *)(a2 + 172) & 0x40) == 0 )
  {
    RtlClearBits((PRTL_BITMAP)(v8 + 24), v9, a3);
  }
  *(_DWORD *)a2 += a3;
  *(_DWORD *)(a2 + 12) += a3;
  *(_DWORD *)(a2 + 20) += a3;
  v11 = *(_BYTE *)(a2 + 174) & 1;
  if ( (*(_BYTE *)(a2 + 172) & 0x40) == 0 )
  {
    ++*(_DWORD *)(a2 + 96);
    MiCoalescePageFileBitmapsCache(a2, 0, v9);
    MiUpdateReserveClusterInfo(*(_QWORD *)(a2 + 216), 0LL, 0);
  }
  result = MiReleaseSpinLockExclusive(v3, v10);
  if ( v11 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 928), 0, 0);
  }
  return result;
}
