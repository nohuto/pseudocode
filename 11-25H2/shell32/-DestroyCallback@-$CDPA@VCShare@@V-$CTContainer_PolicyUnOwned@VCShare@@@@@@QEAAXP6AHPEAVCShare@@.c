/*
 * XREFs of ?DestroyCallback@?$CDPA@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAXP6AHPEAVCShare@@PEAX@Z1@Z @ 0x1805CC21C
 * Callers:
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1805CC970 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<CShare,CTContainer_PolicyUnOwned<CShare>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CShare>, 0LL);
    *a1 = 0LL;
  }
}
