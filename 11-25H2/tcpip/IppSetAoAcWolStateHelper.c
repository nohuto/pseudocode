/*
 * XREFs of IppSetAoAcWolStateHelper @ 0x14010B88C
 * Callers:
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 *     IppUpdateNetworkCategoryState @ 0x14010B3F0 (IppUpdateNetworkCategoryState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppSetAoAcWolStateHelper(__int64 a1, _BYTE *a2)
{
  char result; // al

  result = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  if ( result )
  {
    result = *(_BYTE *)(a1 + 412);
    if ( (result & 4) == 0 )
    {
      result |= 4u;
      *(_BYTE *)(a1 + 412) = result;
      if ( a2 )
        *a2 |= 1u;
    }
    if ( (result & 1) == 0 )
    {
      result |= 1u;
      *(_BYTE *)(a1 + 412) = result;
      if ( a2 )
        *a2 |= 2u;
    }
  }
  return result;
}
