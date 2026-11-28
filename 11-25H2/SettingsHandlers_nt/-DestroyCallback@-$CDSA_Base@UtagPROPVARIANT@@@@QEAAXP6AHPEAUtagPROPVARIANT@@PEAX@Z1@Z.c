/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180283EA4
 * Callers:
 *     ??1CMultipleValues@@AEAA@XZ @ 0x180282A14 (--1CMultipleValues@@AEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180286430 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18028D360 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<tagPROPVARIANT>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CMultipleValues::s_ClearPropVariant, 0LL);
    *a1 = 0LL;
  }
}
