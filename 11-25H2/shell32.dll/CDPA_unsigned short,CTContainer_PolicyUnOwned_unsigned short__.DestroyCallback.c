/*
 * XREFs of ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z
 * Callers:
 *     ??1CACWordBreaker@@MEAA@XZ
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 * Callees:
 *     DPA_DestroyCallback
 */

void __fastcall CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::DestroyCallback(
        struct _DPA **a1,
        int (__stdcall *a2)(void *p, void *pData))
{
  struct _DPA *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, a2, 0LL);
    *a1 = 0LL;
  }
}
