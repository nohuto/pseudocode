/*
 * XREFs of SHOpenOrGetFolderView
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHOpenOrGetWebBrowserApp
 */

__int64 __fastcall SHOpenOrGetFolderView(unsigned int a1, ITEMIDLIST *a2, const IID *a3, void **a4)
{
  int WebBrowserApp; // ebx
  int v7; // edx
  HWND hWnd; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  WebBrowserApp = SHOpenOrGetWebBrowserApp(a1, a2, &v10);
  if ( WebBrowserApp >= 0 )
  {
    hWnd = 0LL;
    if ( (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 296LL))(v10, &hWnd) >= 0 )
    {
      SetForegroundWindow(hWnd);
      memset(&wndpl, 0, sizeof(wndpl));
      wndpl.length = 44;
      GetWindowPlacement(hWnd, &wndpl);
      v7 = 1;
      if ( wndpl.showCmd != 2 )
      {
        v7 = 5;
      }
      ShowWindow(hWnd, v7);
    }
    punk = 0LL;
    if ( (*(unsigned int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v10 + 144LL))(v10, &punk) )
    {
      WebBrowserApp = -2147467259;
    }
    else
    {
      WebBrowserApp = IUnknown_QueryService(punk, &IID_IFolderView, a3, a4);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)WebBrowserApp;
}
