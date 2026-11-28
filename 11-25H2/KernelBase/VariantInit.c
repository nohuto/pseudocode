/*
 * XREFs of VariantInit @ 0x180196E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall VariantInit(VARIANTARG *pvarg)
{
  *(_OWORD *)&pvarg->vt = 0LL;
  pvarg->pRecInfo = 0LL;
}
