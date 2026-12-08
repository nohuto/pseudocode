/*
 * XREFs of ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ
 * Callers:
 *     ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ
 * Callees:
 *     memset_0
 */

void CEdgeUiInput::s_RegisterWindowClass(void)
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v1; // [rsp+20h] [rbp-50h] BYREF

  v1.cbSize = 80;
  memset_0(&v1.style, 0, 0x4CuLL);
  v1.style = 3;
  v1.lpfnWndProc = (WNDPROC)CEdgeUiInput::s_WndProc;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  v1.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(5);
  v1.cbWndExtra = 8;
  v1.hbrBackground = StockObject;
  v1.lpszClassName = L"EdgeUiInputWndClass";
  RegisterClassExW(&v1);
  v1.style |= 8u;
  v1.lpszClassName = L"EdgeUiInputTopWndClass";
  RegisterClassExW(&v1);
  if ( !CEdgeUiInput::s_WM_MouseLeftChildEdgy )
  {
    CEdgeUiInput::s_WM_MouseLeftChildEdgy = RegisterWindowMessageW(L"MouseLeftDesktopChildEdgy");
  }
}
