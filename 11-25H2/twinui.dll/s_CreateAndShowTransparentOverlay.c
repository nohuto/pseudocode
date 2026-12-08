/*
 * XREFs of ?s_CreateAndShowTransparentOverlay@@YAXXZ
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callees:
 *     <none>
 */

void s_CreateAndShowTransparentOverlay(void)
{
  HWND WindowInBand; // rax
  HWND v1; // rbx
  __int64 v2; // [rsp+20h] [rbp-A8h]
  __int64 v3; // [rsp+28h] [rbp-A0h]
  __int64 v4; // [rsp+30h] [rbp-98h]
  __int64 v5; // [rsp+38h] [rbp-90h]
  __int64 v6; // [rsp+60h] [rbp-68h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  *(&WndClass.style + 1) = 0;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"Shell_ShareOverlay";
  RegisterClassW(&WndClass);
  LODWORD(v6) = 14;
  LODWORD(v5) = GetSystemMetrics(79);
  LODWORD(v4) = GetSystemMetrics(78);
  LODWORD(v3) = GetSystemMetrics(77);
  LODWORD(v2) = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x200000LL,
                         (__int64)L"Shell_ShareOverlay",
                         0LL,
                         0x80000000LL,
                         v2,
                         v3,
                         v4,
                         v5,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         0LL,
                         v6);
  v1 = WindowInBand;
  if ( WindowInBand )
  {
    if ( ShowWindow(WindowInBand, 5) )
    {
      SetTimer(v1, 0x64uLL, 0x3E8u, 0LL);
    }
  }
}
