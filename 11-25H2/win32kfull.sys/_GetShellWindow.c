/*
 * XREFs of ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 * Callers:
 *     ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     CalcWindowFullScreen
 *     xxxDesktopPaintCallback
 *     xxxSetDeskWallpaper
 * Callees:
 *     <none>
 */

struct tagWND *__fastcall _GetShellWindow(struct tagDESKTOP *a1)
{
  if ( a1 )
  {
    return *(struct tagWND **)(*((_QWORD *)a1 + 1) + 168LL);
  }
  else
  {
    return 0LL;
  }
}
