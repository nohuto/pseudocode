/*
 * XREFs of PfSnActivateTrace
 * Callers:
 *     PfSnBeginTrace
 * Callees:
 *     ExAcquireRundownProtection
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PfSnAddProcessTrace
 */

__int64 __fastcall PfSnActivateTrace(__int64 a1)
{
  KIRQL v2; // si
  int v3; // ebx
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx

  if ( ExAcquireRundownProtection(&RunRef) )
  {
    *(_WORD *)(a1 + 486) |= 2u;
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_140E67320);
    v3 = PfSnAddProcessTrace(*(_QWORD *)(a1 + 352), (_EX_RUNDOWN_REF *)a1);
    if ( v3 >= 0 )
    {
      v4 = (_QWORD *)qword_140E67318;
      v5 = (_QWORD *)(a1 + 8);
      if ( *(__int64 **)qword_140E67318 != &PfSnGlobals )
      {
        __fastfail(3u);
      }
      ++PfSnNumActiveTraces;
      *v5 = &PfSnGlobals;
      v3 = 0;
      *(_QWORD *)(a1 + 16) = v4;
      *v4 = v5;
      qword_140E67318 = a1 + 8;
    }
    KeReleaseSpinLock(&qword_140E67320, v2);
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return (unsigned int)v3;
}
