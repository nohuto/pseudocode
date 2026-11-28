/*
 * XREFs of ?DestroyCallback@?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAXP6AHPEAGPEAX@Z1@Z @ 0x18015003C
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18028C388 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802FF270 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x1804B4310 (--1CACWordBreaker@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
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
