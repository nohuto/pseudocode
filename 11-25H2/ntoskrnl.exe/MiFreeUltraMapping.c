/*
 * XREFs of MiFreeUltraMapping
 * Callers:
 *     MiDereferenceHugeContext
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiFreeUltraMapping(__int64 a1)
{
  unsigned __int64 v1; // rbx
  KIRQL v2; // di

  v1 = (unsigned __int64)(a1 - qword_140E36168) >> 30;
  if ( KeGetCurrentIrql() == 2 )
  {
    v2 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36160);
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E36160);
  }
  _bittestandset64((signed __int64 *)qword_140E36190, v1);
  return MiReleaseSpinLockExclusive(&dword_140E36160, v2);
}
