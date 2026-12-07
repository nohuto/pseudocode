/*
 * XREFs of ?vRop2FunctionA@@YAXPEAK00K@Z
 * Callers:
 *     ?BltLnkRect@@YAXPEAU_BLTLNKINFO@@PEAU_RECTL@@@Z
 * Callees:
 *     memmove
 */

void __fastcall vRop2FunctionA(unsigned int *a1, unsigned int *a2, unsigned int *a3, unsigned int a4)
{
  memmove(a1, a2, 4LL * a4);
}
