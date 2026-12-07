/*
 * XREFs of MiFreeDeferredAcceleratorPool
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiReleaseSpinLockExclusive
 */

void MiFreeDeferredAcceleratorPool()
{
  KIRQL v0; // al
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx

  if ( qword_140E375D8 )
  {
    v0 = ExAcquireSpinLockExclusive(&dword_140E375E8);
    v1 = qword_140E375D8;
    qword_140E375D8 = 0LL;
    MiReleaseSpinLockExclusive(&dword_140E375E8, v0);
    if ( v1 )
    {
      do
      {
        v2 = (_QWORD *)*v1;
        ExFreePoolWithTag(v1, 0);
        v1 = v2;
      }
      while ( v2 );
    }
  }
}
