/*
 * XREFs of ??1?$CDPA_Base@VCAutoplayUIData@@V?$CTContainer_PolicyUnOwned@VCAutoplayUIData@@@@@@QEAA@XZ @ 0x1800D94F8
 * Callers:
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x1800CB56C (--1CAutoplayUIManager@@QEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18000CE50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18004DD70 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<CAutoplayUIData,CTContainer_PolicyUnOwned<CAutoplayUIData>>::~CDPA_Base<CAutoplayUIData,CTContainer_PolicyUnOwned<CAutoplayUIData>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
