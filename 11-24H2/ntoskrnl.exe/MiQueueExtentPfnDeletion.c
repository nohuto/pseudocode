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
    ExAcquireSpinLockExclusiveAtDpcLevel(dword_140E3A920);
    *a1 = qword_140E2D728;
    qword_140E2D728 = (__int64)a1;
    if ( !qword_140E2D730 )
    {
      qword_140E2D730 = (__int64)a1;
    }
    ++qword_140E2D738;
    MiWakeFileOnlyReaper();
    ExReleaseSpinLockExclusiveFromDpcLevel(dword_140E3A920);
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(dword_140E3A920);
    MiWakeFileOnlyReaper();
    MiReleaseSpinLockExclusive(dword_140E3A920, v2);
  }
}
