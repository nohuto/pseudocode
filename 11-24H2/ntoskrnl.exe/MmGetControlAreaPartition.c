/*
 * XREFs of MmGetControlAreaPartition
 * Callers:
 *     CcDeleteSectionsForPartition
 *     CcGetPartitionForSectionObject
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MmGetControlAreaPartition(__int64 a1)
{
  KIRQL v2; // di
  ULONG *v3; // rbx

  if ( KeGetCurrentIrql() == 2 )
  {
    v2 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CD80);
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E2CD80);
  }
  if ( *(_QWORD *)a1 )
  {
    v3 = (ULONG *)*((_QWORD *)qword_140E30108 + (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  }
  else
  {
    v3 = &MiSystemPartition;
  }
  MiReleaseSpinLockExclusive(&dword_140E2CD80, v2);
  return *((_QWORD *)v3 + 23);
}
