/*
 * XREFs of PfSnVolumeKeyQuery
 * Callers:
 *     PfSnNameQueryWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PfSnArrayGrow
 *     PfSnFailProcessTrace
 */

__int64 __fastcall PfSnVolumeKeyQuery(__int64 a1, __int64 a2, __int64 a3)
{
  const void **v3; // rsi
  _QWORD *v5; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  int v11; // eax

  v3 = (const void **)(a1 + 584);
  v5 = *(_QWORD **)(a1 + 584);
  v7 = *(unsigned int *)(a1 + 596);
  v8 = (unsigned __int64)&v5[v7];
  while ( (unsigned __int64)v5 < v8 )
  {
    if ( *v5 == a2 )
    {
      return 0;
    }
    ++v5;
  }
  if ( (unsigned int)PfSnArrayGrow(v7, v8, a3, (unsigned int *)(a1 + 592), v3) )
  {
    *((_QWORD *)*v3 + (unsigned int)(*(_DWORD *)(a1 + 596))++) = a2;
    v11 = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 352));
    if ( v11 >= 0 )
    {
      return 0;
    }
    return (unsigned int)v11;
  }
  else
  {
    PfSnFailProcessTrace(a1);
    return (unsigned int)-1073741670;
  }
}
