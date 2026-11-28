/*
 * XREFs of ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z @ 0x180230420
 * Callers:
 *     ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x18021EBF8 (-_GetCDROMIcon@CMtPtLocal@@AEAA-AW4SHSTOCKICONID@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetCDROMIconFromArray(int a1, const struct CDROMICONS *a2, unsigned int a3)
{
  unsigned int v3; // r10d
  __int64 i; // r9

  v3 = -1;
  for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    if ( (a1 & *((_DWORD *)a2 + 3 * i)) == *((_DWORD *)a2 + 3 * i) )
      return *((unsigned int *)a2 + 3 * i + 1);
  }
  return v3;
}
