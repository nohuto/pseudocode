/*
 * XREFs of ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z @ 0x1801BB570
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x180225B24 (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CWallpaperWindow::UpdateWindowPos(HWND *this, struct tagSIZE *a2)
{
  int cy; // eax
  unsigned int Error; // ebx
  __int64 v6; // rcx
  struct tagSIZE v8; // [rsp+50h] [rbp+8h]

  v8.cx = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  Error = 0;
  v8.cy = cy;
  if ( a2 )
    *a2 = v8;
  if ( !SetWindowPos(this[1], 0LL, 0, 0, v8.cx, cy, 0x214u) )
    Error = ResultFromKnownLastError();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v6, (__int64)&Shell32_CWallpaperWindow_CaptureWallpaper_Info, Error);
  return Error;
}
