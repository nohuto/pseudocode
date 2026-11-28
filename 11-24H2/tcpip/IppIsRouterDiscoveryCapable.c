/*
 * XREFs of IppIsRouterDiscoveryCapable @ 0x140177E2C
 * Callers:
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1400D9E8C (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppWouldAdvertise @ 0x1401789DC (IppWouldAdvertise.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsRouterDiscoveryCapable(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  char v5; // r10
  char v6; // cl

  v5 = 1;
  if ( a2 )
  {
    v6 = a5;
    if ( a5 == -1 )
      v6 = (*(_BYTE *)(a2 + 393) & 0x10) != 0;
    if ( a4 == -1 )
      a4 = *(_DWORD *)(a2 + 408);
  }
  else
  {
    if ( a4 == -1 )
      a4 = *(_DWORD *)(a1 + 72);
    v6 = a5;
    if ( a5 == -1 )
      v6 = 0;
  }
  if ( (*(_DWORD *)(a3 + 28) & 0x20) == 0 || a4 != 1 && (a4 != 2 || !v6) )
    return 0;
  return v5;
}
