/*
 * XREFs of ?_PutOnClipboard@ScreenShooter@@AEAAJPEAUHBITMAP__@@@Z @ 0x18013050C
 * Callers:
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z @ 0x18012FCB0 (-TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall ScreenShooter::_PutOnClipboard(ScreenShooter *this, HBITMAP a2)
{
  signed int Error; // ebx
  HWND DesktopWindow; // rax
  HANDLE v5; // rax
  void *v6; // rdi
  int v8[10]; // [rsp+30h] [rbp-28h] BYREF

  Error = -2147418113;
  memset(v8, 0, 32);
  if ( GetObjectW(a2, 32, v8) != 32 )
    return (unsigned int)Error;
  DesktopWindow = GetDesktopWindow();
  if ( !OpenClipboard(DesktopWindow) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( EmptyClipboard() )
  {
    Error = 0;
    goto LABEL_7;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
LABEL_7:
    v5 = CopyImage(a2, 0, v8[1], v8[2], 0);
    v6 = v5;
    if ( v5 )
    {
      if ( SetClipboardData(2u, v5) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          DeleteObject(v6);
      }
    }
  }
  if ( !CloseClipboard() && Error >= 0 )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)Error;
}
