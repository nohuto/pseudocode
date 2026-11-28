/*
 * XREFs of ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894 (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     CreateHBITMAPFromStream @ 0x1800F4E14 (CreateHBITMAPFromStream.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1800F6398 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x1801081A4 (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801E30D0 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 *     TryApplyDragThumbnailAdorner @ 0x18028ED30 (TryApplyDragThumbnailAdorner.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z @ 0x18028FAA8 (-_LoadLayeredBitmapBits@CDragDropHelper@@AEAAJPEAXH@Z.c)
 *     ?s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z @ 0x180290798 (-s_ExtractThumbnailIntoDataObject@CDragDropHelper@@CAJPEAUIDataObject@@PEBX@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805479B0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x1805484B0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall Create32BitHBITMAP(HDC a1, const struct tagSIZE *a2, void **a3, HBITMAP *a4)
{
  HDC DC; // rbx
  __int64 result; // rax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  pbmi.bmiHeader.biSize = 40;
  *a4 = 0LL;
  *(struct tagSIZE *)&pbmi.bmiHeader.biWidth = *a2;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  if ( a1 )
  {
    DC = a1;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
      goto LABEL_5;
  }
  *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
  if ( a1 != DC )
    ReleaseDC(0LL, DC);
LABEL_5:
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
