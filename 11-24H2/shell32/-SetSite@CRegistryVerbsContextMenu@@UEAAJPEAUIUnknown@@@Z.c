/*
 * XREFs of ?SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180080E10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x18001AD30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetSite(IUnknown **this, struct IUnknown *a2)
{
  CMultimonWallpaperState *v4; // rbx
  int i; // edi
  IUnknown **ItemPtr; // rax
  IUnknown **v7; // r14

  if ( !a2 )
  {
    v4 = (CMultimonWallpaperState *)(this + 8);
    for ( i = 0; i < (int)CMultimonWallpaperState::GetCount(v4); ++i )
    {
      ItemPtr = (IUnknown **)DSA_GetItemPtr(*(HDSA *)v4, i);
      v7 = ItemPtr;
      if ( ItemPtr )
      {
        IUnknown_SetSite(ItemPtr[18], 0LL);
        IUnknown_SetSite(v7[22], 0LL);
      }
    }
    *((_QWORD *)v4 + 3) = 0LL;
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
