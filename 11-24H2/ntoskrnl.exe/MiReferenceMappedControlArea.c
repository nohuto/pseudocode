/*
 * XREFs of MiReferenceMappedControlArea
 * Callers:
 *     MiApplyImageHotPatchRequest
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiReferenceMappedControlArea(__int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  ++*(_QWORD *)(a1 + 24);
  ++*(_QWORD *)(a1 + 48);
  return MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), v2);
}
