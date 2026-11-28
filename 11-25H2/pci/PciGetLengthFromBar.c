/*
 * XREFs of PciGetLengthFromBar @ 0x140017858
 * Callers:
 *     PciRequirementFromBar @ 0x14001772C (PciRequirementFromBar.c)
 *     PciRequirementFromRomBar @ 0x14001CC8C (PciRequirementFromRomBar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetLengthFromBar(unsigned int a1, int a2)
{
  __int64 v2; // r9
  __int64 i; // rdx

  v2 = a2 & ((a2 & 1) != 0 ? -4 : -16);
  if ( a1 )
  {
    v2 |= (unsigned __int64)a1 << 32;
    i = -v2;
  }
  else
  {
    i = (unsigned int)-(int)v2;
  }
  if ( ((i - 1) & i) != 0 )
  {
    for ( i = 4LL; (i | v2) != v2; i *= 2LL )
      ;
  }
  return i;
}
