/*
 * XREFs of IppReassemblyInsertFragment @ 0x1400FB350
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     IppCreateAndInsertFragmentIntoGroup @ 0x140127A28 (IppCreateAndInsertFragmentIntoGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReassemblyInsertFragment(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int16 v5; // dx
  __int64 i; // rcx

  result = *(_QWORD *)(a1 + 104);
  if ( a2 == (__int64 *)result )
  {
    *(_QWORD *)result = a3;
    *(_QWORD *)(a1 + 104) = a3;
    v5 = *(_WORD *)(a1 + 84) + *(_WORD *)(a3 + 8);
    *(_WORD *)(a1 + 84) = v5;
    for ( i = *(_QWORD *)(a1 + 112); i; i = *(_QWORD *)(a1 + 112) )
    {
      if ( *(_WORD *)(i + 10) == v5 )
      {
        **(_QWORD **)(a1 + 104) = i;
        *(_QWORD *)(a1 + 104) = i;
        *(_WORD *)(a1 + 84) += *(_WORD *)(i + 8);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)i;
        result = 0xFFFFLL;
        *(_QWORD *)i = 0LL;
        --*(_WORD *)(a1 + 88);
        v5 = *(_WORD *)(a1 + 84);
      }
      else if ( *(_WORD *)(i + 10) > v5 )
      {
        return result;
      }
    }
  }
  else
  {
    result = *a2;
    *(_QWORD *)a3 = *a2;
    *a2 = a3;
    ++*(_WORD *)(a1 + 88);
    if ( !*(_QWORD *)a3 )
      *(_WORD *)(a1 + 86) = *(_WORD *)(a3 + 8) + *(_WORD *)(a3 + 10);
  }
  return result;
}
