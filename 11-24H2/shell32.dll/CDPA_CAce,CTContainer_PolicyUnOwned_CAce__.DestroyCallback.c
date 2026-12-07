/*
 * XREFs of ?DestroyCallback@?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAXP6AHPEAVCAce@@PEAX@Z1@Z
 * Callers:
 *     ??1CAceList@@QEAA@XZ
 * Callees:
 *     DPA_DestroyCallback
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
