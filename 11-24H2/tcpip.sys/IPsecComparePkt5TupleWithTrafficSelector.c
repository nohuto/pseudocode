/*
 * XREFs of IPsecComparePkt5TupleWithTrafficSelector
 * Callers:
 *     IPsecComparePkt5TupleWithTrafficSelectors
 * Callees:
 *     IPsecComparePktAddressWithTrafficSelector
 */

__int64 __fastcall IPsecComparePkt5TupleWithTrafficSelector(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  unsigned int v5; // r10d
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // dx

  v5 = 0;
  if ( a5 )
  {
    return (unsigned int)IPsecComparePktAddressWithTrafficSelector((_DWORD *)a1, a2, a3, a4);
  }
  if ( !*(_BYTE *)a3 || *(_BYTE *)a3 == *(_BYTE *)(a1 + 56) )
  {
    v7 = __ROR2__(*(_WORD *)(a3 + 2), 8);
    if ( a4 == 1 )
    {
      v8 = *(_WORD *)(a1 + 52);
      if ( v8 < v7 || v8 > __ROR2__(*(_WORD *)(a3 + 4), 8) )
      {
        return v5;
      }
      return (unsigned int)IPsecComparePktAddressWithTrafficSelector((_DWORD *)a1, a2, a3, a4);
    }
    v9 = *(_WORD *)(a1 + 54);
    if ( v9 >= v7 && v9 <= __ROR2__(*(_WORD *)(a3 + 4), 8) )
    {
      return (unsigned int)IPsecComparePktAddressWithTrafficSelector((_DWORD *)a1, a2, a3, a4);
    }
  }
  return v5;
}
