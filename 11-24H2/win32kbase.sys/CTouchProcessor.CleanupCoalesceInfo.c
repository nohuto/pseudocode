/*
 * XREFs of ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 * Callers:
 *     ??1CTouchProcessor@@QEAA@XZ
 *     ?GetCoalesceInfo@CTouchProcessor@@AEAAPEAUtagCPointerCoalesceInfo@@K@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall CTouchProcessor::CleanupCoalesceInfo(CTouchProcessor *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 36) = 0;
  }
}
