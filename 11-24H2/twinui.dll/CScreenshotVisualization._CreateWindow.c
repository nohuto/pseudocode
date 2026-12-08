/*
 * XREFs of ?_CreateWindow@CScreenshotVisualization@@CAJPEBUCRect@Geometry@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     memset_0
 */

__int64 __fastcall CScreenshotVisualization::_CreateWindow(const struct Geometry::CRect *a1, HWND *a2)
{
  HWND WindowInBand; // rdi
  signed int Error; // ebx
  __int64 v7; // [rsp+20h] [rbp-A8h]
  __int64 v8; // [rsp+28h] [rbp-A0h]
  __int64 v9; // [rsp+30h] [rbp-98h]
  __int64 v10; // [rsp+38h] [rbp-90h]
  __int64 v11; // [rsp+60h] [rbp-68h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  *a2 = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)CScreenshotVisualization::s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"Shell_ScreenshotOverlay";
  RegisterClassW(&WndClass);
  LODWORD(v11) = 14;
  LODWORD(v10) = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
  LODWORD(v9) = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
  LODWORD(v8) = *((_DWORD *)a1 + 1);
  LODWORD(v7) = *(_DWORD *)a1;
  WindowInBand = (HWND)CreateWindowInBand(
                         134742016LL,
                         (__int64)L"Shell_ScreenshotOverlay",
                         0LL,
                         0x80000000LL,
                         v7,
                         v8,
                         v9,
                         v10,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         0LL,
                         v11);
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      return (unsigned int)Error;
    }
  }
  if ( !SetLayeredWindowAttributes(WindowInBand, 0, 0xB2u, 2u) )
  {
    ResultFromKnownLastError();
  }
  *a2 = WindowInBand;
  return (unsigned int)Error;
}
