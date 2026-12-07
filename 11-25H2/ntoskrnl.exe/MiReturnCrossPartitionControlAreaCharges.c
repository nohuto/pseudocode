/*
 * XREFs of MiReturnCrossPartitionControlAreaCharges
 * Callers:
 *     MiDeleteVad
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiRemoveMappedPtes
 *     MiUnloadSystemImage
 *     MiUnmapImageInSystemSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiDecrementSubsectionViewCount
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 */

LONG __fastcall MiReturnCrossPartitionControlAreaCharges(__int64 a1)
{
  __int64 v1; // r14
  KIRQL v3; // bl
  unsigned __int64 v4; // rbp
  LONG result; // eax
  int v6; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v4 = MiDecrementSubsectionViewCount((__int64 *)(a1 + 128), 24LL);
  result = MiReleaseSpinLockExclusive((_DWORD *)(a1 + 72), v3);
  v6 = 0;
  if ( v4 )
  {
    LOBYTE(v6) = v1 != 0;
    return MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30208 + (*(_WORD *)(a1 + 60) & 0x3FF)), v6, v4);
  }
  return result;
}
