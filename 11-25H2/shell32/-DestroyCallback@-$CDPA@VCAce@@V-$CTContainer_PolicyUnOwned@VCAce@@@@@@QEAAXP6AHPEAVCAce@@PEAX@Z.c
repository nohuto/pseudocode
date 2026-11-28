/*
 * XREFs of ?DestroyCallback@?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAXP6AHPEAVCAce@@PEAX@Z1@Z @ 0x18011ED08
 * Callers:
 *     ??1CAceList@@QEAA@XZ @ 0x18011ECB0 (--1CAceList@@QEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<CAce,CTContainer_PolicyUnOwned<CAce>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_DeleteCB<CAce>, 0LL);
    *a1 = 0LL;
  }
}
