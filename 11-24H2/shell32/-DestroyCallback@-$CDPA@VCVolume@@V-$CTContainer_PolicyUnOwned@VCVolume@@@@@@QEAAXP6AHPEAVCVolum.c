/*
 * XREFs of ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x1802312DC
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805B2454 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1805B2590 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<CVolume>, 0LL);
    *a1 = 0LL;
  }
}
