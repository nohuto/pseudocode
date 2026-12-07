/*
 * XREFs of PnpiCmResourceToBiosIrq
 * Callers:
 *     PnpCmResourcesToBiosResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PnpiCmResourceToBiosIrq(__int64 a1, __int64 a2)
{
  __int64 i; // rdx
  __int64 v5; // r9
  unsigned __int16 v6; // cx
  __int16 v7; // dx

  *(_WORD *)(a1 + 1) = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 16); i = (unsigned int)(i + 1) )
  {
    v5 = 5 * i;
    if ( *(_BYTE *)(a2 + 20 * i + 20) == 2 )
    {
      v6 = *(_WORD *)(a2 + 20 * i + 24);
      if ( v6 < 0x10u )
      {
        *(_WORD *)(a1 + 1) = 1 << v6;
        if ( (*(_BYTE *)a1 & 7) == 3 )
        {
          *(_BYTE *)(a1 + 3) = 0;
          v7 = *(_WORD *)(a2 + 20 * i + 22) & 1;
          *(_BYTE *)(a1 + 3) = v7 != 0 ? 1 : 8;
          if ( *(_BYTE *)(a2 + 4 * v5 + 21) == 3 )
          {
            *(_BYTE *)(a1 + 3) = v7 != 0 ? 17 : 24;
          }
        }
        *(_BYTE *)(a2 + 4 * v5 + 20) = 0;
        return 0LL;
      }
    }
  }
  return 0LL;
}
