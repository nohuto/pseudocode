/*
 * XREFs of PoDisableSleepStates
 * Callers:
 *     HalpLoadMicrocode
 *     PopInitializeHibernateGlobals
 *     PopWnfHibernateRevocationCheckCallback
 *     VslpIumPhase4Initialize
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall PoDisableSleepStates(int a1, int a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  _QWORD *v9; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'dSoP');
  v7 = 0;
  v8 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = a1;
    *((_DWORD *)Pool2 + 5) = a2;
    ExAcquireFastMutex(&PopDisableSleepMutex);
    v9 = (_QWORD *)qword_140F0EE98;
    if ( *(__int64 **)qword_140F0EE98 != &PopDisableSleepList )
    {
      __fastfail(3u);
    }
    *v8 = &PopDisableSleepList;
    v8[1] = v9;
    *v9 = v8;
    qword_140F0EE98 = (__int64)v8;
    KeReleaseGuardedMutex(&PopDisableSleepMutex);
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
