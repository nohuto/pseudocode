/*
 * XREFs of ??1CWallpaperCollection@@AEAA@XZ @ 0x180589738
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x1805899D8 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18011DBBC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 */

void __fastcall CWallpaperCollection::~CWallpaperCollection(CWallpaperCollection *this)
{
  struct _DPA *v2; // rcx

  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((volatile signed __int32 **)this + 1));
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::~CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>((HDPA *)this + 2);
}
