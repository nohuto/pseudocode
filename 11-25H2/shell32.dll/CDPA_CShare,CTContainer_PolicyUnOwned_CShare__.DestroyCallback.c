/*
 * XREFs of ?DestroyCallback@?$CDPA@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAXP6AHPEAVCShare@@PEAX@Z1@Z
 * Callers:
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 * Callees:
 *     DPA_DestroyCallback
 */

void __fastcall CDPA<CShare,CTContainer_PolicyUnOwned<CShare>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<CShare>, 0LL);
    *a1 = 0LL;
  }
}
