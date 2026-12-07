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
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 i; // rbx

  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 1) != 0 )
  {
    for ( i = qword_140EF0700; (__int64 *)i != &qword_140EF0700; i = *(_QWORD *)i )
    {
      PoSetHiberRange(0LL, 0x10000u, (PVOID)(i - 8), *(_QWORD *)(i + 24), 'KBGB');
    }
    v2 = 0;
  }
  else
  {
    v2 = -1073741823;
  }
  BgpFwReleaseLock(v1, v0);
  return v2;
}
