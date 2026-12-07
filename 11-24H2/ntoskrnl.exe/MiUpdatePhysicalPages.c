/*
 * XREFs of MiUpdatePhysicalPages
 * Callers:
 *     MiInitializeDynamicPfns
 *     MiPerformMemoryChange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiReleaseSpinLockExclusive
 */

KIRQL __fastcall MiUpdatePhysicalPages(__int64 a1, __int64 a2, int a3)
{
  LONG *v3; // rdi
  KIRQL result; // al

  v3 = (LONG *)(a1 + 200);
  if ( a3 )
  {
    result = ExAcquireSpinLockExclusive(v3);
  }
  else
  {
    result = 17;
  }
  *(_QWORD *)(a1 + 18512) += a2;
  *(_BYTE *)(a1 + 12) = 1;
  if ( result != 17 )
  {
    return MiReleaseSpinLockExclusive(v3, result);
  }
  return result;
}
