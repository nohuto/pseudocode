/*
 * XREFs of MiInitializeNonPagedPoolThresholds
 * Callers:
 *     MiInitializeNonPagedPool
 *     MiPerformMemoryChange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiReleaseSpinLockExclusive
 *     MiSignalNonPagedPoolWatchers
 */

__int64 __fastcall MiInitializeNonPagedPoolThresholds(int a1)
{
  KIRQL v1; // bl
  __int64 v2; // r8

  if ( a1 )
  {
    v1 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(dword_140E3CCC0);
  }
  else
  {
    v1 = ExAcquireSpinLockExclusive(dword_140E3CCC0);
  }
  v2 = qword_140E376D8;
  if ( qword_140E376D8 > qword_140E3D5D0 )
  {
    v2 = qword_140E3D5D0;
  }
  *(_QWORD *)&MiState = v2;
  MiSignalNonPagedPoolWatchers(1);
  return MiReleaseSpinLockExclusive(dword_140E3CCC0, v1);
}
