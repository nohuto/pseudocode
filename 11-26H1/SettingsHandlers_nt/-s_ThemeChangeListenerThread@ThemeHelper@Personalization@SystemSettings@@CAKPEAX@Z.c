/*
 * XREFs of ?s_ThemeChangeListenerThread@ThemeHelper@Personalization@SystemSettings@@CAKPEAX@Z @ 0x180115A30
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004FD30 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::s_ThemeChangeListenerThread(LONG_PTR a1)
{
  int Error; // ebx
  __int64 v3; // rdx
  HWND Window; // rax
  signed int LastError; // eax
  void *v6; // rdx
  HWND v7; // rcx
  void *v8; // rdx
  MSG Msg; // [rsp+68h] [rbp-29h] BYREF
  tagWNDCLASSEXW wcx; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  memset_0(&wcx, 0, sizeof(wcx));
  if ( !GetClassInfoExW(g_hinst, L"PersonalizationThemeChangeListener", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener;
    wcx.hInstance = g_hinst;
    wcx.lpszClassName = L"PersonalizationThemeChangeListener";
    if ( !RegisterClassExW(&wcx) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        v3 = 1796LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)Error);
        return (unsigned int)Error;
      }
    }
  }
  Window = CreateWindowExW(
             0,
             L"PersonalizationThemeChangeListener",
             0LL,
             0,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0LL,
             0LL,
             g_hinst,
             0LL);
  *(_QWORD *)(a1 + 288) = Window;
  if ( Window )
  {
    Error = 0;
  }
  else
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
  }
  *(_DWORD *)(a1 + 824) = Error;
  if ( Error < 0 )
  {
    v3 = 1809LL;
    goto LABEL_17;
  }
  SetWindowLongPtrW(*(HWND *)(a1 + 288), -21, a1);
  wil::details::SetEvent(*(wil::details **)(a1 + 816), v6);
  memset(&Msg, 0, sizeof(Msg));
  while ( GetMessageW(&Msg, 0LL, 0, 0) )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
  }
  v7 = *(HWND *)(a1 + 288);
  if ( v7 )
  {
    DestroyWindow(v7);
    *(_QWORD *)(a1 + 288) = 0LL;
  }
  UnregisterClassW(L"PersonalizationThemeChangeListener", 0LL);
  wil::details::SetEvent(*(wil::details **)(a1 + 816), v8);
  return 0LL;
}
