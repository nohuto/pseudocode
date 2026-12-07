/*
 * XREFs of PspDeleteProcessStateChange
 * Callers:
 *     <none>
 * Callees:
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     PsThawMultiProcess
 */

LONG_PTR __fastcall PspDeleteProcessStateChange(PVOID *a1)
{
  struct _KTHREAD *CurrentThread; // rbx

  if ( *((_DWORD *)a1 + 4) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    PsThawMultiProcess(*a1, 0, *((_DWORD *)a1 + 4));
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  return ObfDereferenceObjectWithTag(*a1, 'cPsP');
}
