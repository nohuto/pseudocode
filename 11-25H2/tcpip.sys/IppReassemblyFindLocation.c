/*
 * XREFs of IppReassemblyFindLocation
 * Callers:
 *     IppFindLocationInFragmentGroup
 *     Ipv4pReceiveFragment
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppDeleteFromReassemblySet
 *     IppLogThrottledEvent
 */

__int64 *__fastcall IppReassemblyFindLocation(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        KIRQL NewIrql,
        _DWORD *a6)
{
  unsigned int v7; // eax
  __int64 v9; // rcx
  __int64 *i; // rdx
  __int64 v12; // r10
  __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // edx

  v7 = *(unsigned __int16 *)(a2 + 84);
  *a6 = 18;
  if ( a3 != (_WORD)v7 )
  {
    if ( a3 <= (unsigned __int16)v7 )
    {
      if ( a3 + (unsigned int)a4 > v7 )
      {
LABEL_19:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), a2, NewIrql);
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
        {
          goto LABEL_8;
        }
        v14 = *(unsigned __int16 *)(v12 + 10);
        if ( a3 < (unsigned __int16)v14 )
        {
          if ( a3 + (unsigned int)a4 > v14 )
          {
            goto LABEL_19;
          }
LABEL_8:
          v13 = (unsigned int)*(unsigned __int16 *)(a2 + 88) + 1;
          if ( (unsigned int)v13 <= *(unsigned __int16 *)(a1 + 22472) )
          {
            return i;
          }
          IppLogThrottledEvent(v13, (__int64)i, (volatile signed __int64 *)(a1 + 22464));
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(a1 + 22352), a2, NewIrql);
          *a6 = 14;
          return 0LL;
        }
        v15 = *(unsigned __int16 *)(v12 + 8);
        if ( a3 <= (unsigned __int16)v14 )
        {
          break;
        }
        if ( v15 + v14 > a3 )
        {
          goto LABEL_19;
        }
      }
      if ( a4 != (_WORD)v15 )
      {
        goto LABEL_19;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), NewIrql);
    *a6 = 10;
    return 0LL;
  }
  v9 = *(_QWORD *)(a2 + 112);
  if ( v9 && a4 + (unsigned int)a3 > *(unsigned __int16 *)(v9 + 10) )
  {
    goto LABEL_19;
  }
  return *(__int64 **)(a2 + 104);
}
