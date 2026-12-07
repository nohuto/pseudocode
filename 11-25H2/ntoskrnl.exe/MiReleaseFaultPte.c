/*
 * XREFs of MiReleaseFaultPte
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiFlushSingleTbEntry
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiReleaseFaultPte(_QWORD *a1)
{
  __int64 v2; // rbx
  KIRQL v3; // al

  *a1 = CLFS_LSN_NULL_EXT;
  MiFlushSingleTbEntry((__int64)((_QWORD)a1 << 25) >> 16, 2, 1);
  v2 = ((__int64)a1 - qword_140E37588) >> 3;
  v3 = ExAcquireSpinLockExclusive(&dword_140E37590);
  byte_140E37594[(unsigned __int64)(unsigned int)v2 >> 3] &= ~(1 << (v2 & 7));
  return MiReleaseSpinLockExclusive(&dword_140E37590, v3);
}
