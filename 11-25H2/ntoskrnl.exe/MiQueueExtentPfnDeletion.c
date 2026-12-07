/*
 * XREFs of MiQueueExtentPfnDeletion
 * Callers:
 *     MiClearFileOnlyPfn
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiReleaseSpinLockExclusive
 *     MiWakeFileOnlyReaper
 */

void __fastcall MiQueueExtentPfnDeletion(_QWORD *a1)
{
  KIRQL v2; // bl

  if ( a1 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(dword_140E3AA20);
    *a1 = qword_140E2D828;
    qword_140E2D828 = (__int64)a1;
    if ( !qword_140E2D830 )
    {
      qword_140E2D830 = (__int64)a1;
    }
    ++qword_140E2D838;
    MiWakeFileOnlyReaper();
    ExReleaseSpinLockExclusiveFromDpcLevel(dword_140E3AA20);
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(dword_140E3AA20);
    MiWakeFileOnlyReaper();
    MiReleaseSpinLockExclusive(dword_140E3AA20, v2);
  }
}
