/*
 * XREFs of ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ
 *     DSA_GetItemPtr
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
