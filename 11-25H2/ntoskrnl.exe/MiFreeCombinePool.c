/*
 * XREFs of MiFreeCombinePool
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiReleaseSpinLockExclusive
 *     MiUnlockPagedAddress
 */

void __fastcall MiFreeCombinePool(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
  v3 = *(_QWORD **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  MiReleaseSpinLockExclusive((_DWORD *)(a1 + 88), v2);
  do
  {
    v4 = (_QWORD *)*v3;
    MiUnlockPagedAddress((unsigned __int64)v3);
    ExFreePoolWithTag(v3, 0);
    v3 = v4;
  }
  while ( v4 );
}
