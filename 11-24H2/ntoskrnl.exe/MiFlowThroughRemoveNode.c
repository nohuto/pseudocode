/*
 * XREFs of MiFlowThroughRemoveNode
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 *     RtlAvlRemoveNode
 */

void __fastcall MiFlowThroughRemoveNode(__int64 a1)
{
  __int64 v1; // rsi
  KIRQL v3; // bl

  v1 = *(_QWORD *)(a1 + 336);
  if ( v1 )
  {
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 200));
    RtlAvlRemoveNode((struct _LIST_ENTRY *)(v1 + 208), a1 + 352);
    MiReleaseSpinLockExclusive((_DWORD *)(v1 + 200), v3);
  }
}
