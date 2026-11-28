/*
 * XREFs of ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x180080ECC
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180080BC4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x18001AD30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 */

void __fastcall CRegistryVerbArray::SetSite(HDSA *this, IUnknown *punkSite)
{
  int i; // edi
  IUnknown **ItemPtr; // rax
  IUnknown **v6; // rbp

  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    ItemPtr = (IUnknown **)DSA_GetItemPtr(*this, i);
    v6 = ItemPtr;
    if ( ItemPtr )
    {
      IUnknown_SetSite(ItemPtr[18], punkSite);
      IUnknown_SetSite(v6[22], punkSite);
    }
  }
  this[3] = (HDSA)punkSite;
}
