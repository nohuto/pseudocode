/*
 * XREFs of ??_GBitmap@Gdiplus@@UEAAPEAXI@Z @ 0x180149730
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020E6D0 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

WCHAR *__fastcall Gdiplus::Bitmap::`scalar deleting destructor'(WCHAR *pObjectName, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9
  BOOL v7; // [rsp+20h] [rbp-8h]

  *(_QWORD *)pObjectName = &Gdiplus::Image::`vftable';
  GdipDisposeImage(*((_QWORD *)pObjectName + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(pObjectName, 0x18u, v4, v5, v7);
    else
      GdipFree(pObjectName);
  }
  return pObjectName;
}
