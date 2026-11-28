/*
 * XREFs of IppReassemblyFindLocation @ 0x1400F904C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1400FB738 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 *     IppFindLocationInFragmentGroup @ 0x14013FEAC (IppFindLocationInFragmentGroup.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x1400F9184 (IppDeleteFromReassemblySet.c)
 *     IppLogThrottledEvent @ 0x14017DE20 (IppLogThrottledEvent.c)
 */

__int64 *__fastcall IppReassemblyFindLocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        KIRQL NewIrql,
        _DWORD *a6)
{
  unsigned int v7; // eax
  __int64 v9; // rcx
  __int64 *i; // rdx
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // edx

  v7 = *(unsigned __int16 *)(a2 + 84);
  *a6 = 18;
  if ( (_WORD)a3 != (_WORD)v7 )
  {
    if ( (unsigned __int16)a3 <= (unsigned __int16)v7 )
    {
      if ( (unsigned __int16)a3 + (unsigned int)a4 > v7 )
      {
LABEL_19:
        LOBYTE(a3) = NewIrql;
        IppDeleteFromReassemblySet(a1 + 22352, a2, a3);
        *a6 = 12;
        return 0LL;
      }
    }
    else
    {
      for ( i = (__int64 *)(a2 + 112); ; i = (__int64 *)v12 )
      {
        v12 = *i;
        if ( !*i )
          goto LABEL_8;
        v15 = *(unsigned __int16 *)(v12 + 10);
        if ( (unsigned __int16)a3 < (unsigned __int16)v15 )
        {
          if ( (unsigned __int16)a3 + (unsigned int)a4 > v15 )
            goto LABEL_19;
LABEL_8:
          v13 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
          if ( (unsigned int)v13 <= *(unsigned __int16 *)(a1 + 22472) )
            return i;
          IppLogThrottledEvent(v13, i, a1 + 22464);
          LOBYTE(v14) = NewIrql;
          IppDeleteFromReassemblySet(a1 + 22352, a2, v14);
          *a6 = 14;
          return 0LL;
        }
        v16 = *(unsigned __int16 *)(v12 + 8);
        if ( (unsigned __int16)a3 <= (unsigned __int16)v15 )
          break;
        if ( v16 + v15 > (unsigned __int16)a3 )
          goto LABEL_19;
      }
      if ( a4 != (_WORD)v16 )
        goto LABEL_19;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    *a6 = 10;
    return 0LL;
  }
  v9 = *(_QWORD *)(a2 + 112);
  if ( v9 && a4 + (unsigned int)(unsigned __int16)a3 > *(unsigned __int16 *)(v9 + 10) )
    goto LABEL_19;
  return *(__int64 **)(a2 + 104);
}
