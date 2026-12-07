/*
 * XREFs of BgMarkHiberPhase
 * Callers:
 *     BgkResumePrepare
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 *     PoSetHiberRange
 */

__int64 BgMarkHiberPhase()
{
  unsigned int v0; // ebx
  __int64 i; // rbx

  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 1) != 0 )
  {
    for ( i = qword_140EF06C0; (__int64 *)i != &qword_140EF06C0; i = *(_QWORD *)i )
    {
      PoSetHiberRange(0LL, 0x10000u, (PVOID)(i - 8), *(_QWORD *)(i + 24), 'KBGB');
    }
    v0 = 0;
  }
  else
  {
    v0 = -1073741823;
  }
  BgpFwReleaseLock();
  return v0;
}
