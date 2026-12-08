/*
 * XREFs of ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z
 * Callers:
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     memset_0
 */

__int64 __fastcall CachedFileUpdateActivator::CreateBrowserParentWindow(
        CachedFileUpdateActivator *this,
        struct tagRECT *a2)
{
  __int64 WindowInBand; // rax
  const char *v5; // r9
  __int64 v7; // [rsp+20h] [rbp-A8h]
  __int64 v8; // [rsp+28h] [rbp-A0h]
  __int64 v9; // [rsp+30h] [rbp-98h]
  __int64 v10; // [rsp+38h] [rbp-90h]
  __int64 v11; // [rsp+60h] [rbp-68h]
  __int64 v12; // [rsp+68h] [rbp-60h]
  WNDCLASSEXW v13; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&v13, 0, sizeof(v13));
  v13.cbSize = 80;
  v13.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  v13.style = 3;
  v13.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13.lpszClassName = L"ParentCFUActivatorWindow";
  RegisterClassExW(&v13);
  LODWORD(v12) = 1;
  LODWORD(v11) = 1;
  LODWORD(v10) = a2->bottom - a2->top;
  LODWORD(v9) = a2->right - a2->left;
  LODWORD(v8) = a2->top;
  LODWORD(v7) = a2->left;
  WindowInBand = CreateWindowInBandEx(
                   136314880LL,
                   (__int64)L"ParentCFUActivatorWindow",
                   0LL,
                   100663296LL,
                   v7,
                   v8,
                   v9,
                   v10,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                   v11,
                   v12);
  *((_QWORD *)this + 12) = WindowInBand;
  if ( WindowInBand )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5F,
             (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
             v5);
  }
}
