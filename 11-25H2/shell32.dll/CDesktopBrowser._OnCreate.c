/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  float v2; // xmm1_4
  int DesktopView; // edi
  CDesktopBrowser *v5; // rcx
  HWND Listview; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+38h] [rbp-20h] BYREF

  SetShellWindow(*((_QWORD *)this + 18));
  SetProgmanWindow(*((_QWORD *)this + 18));
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 96) + 32LL))(*((_QWORD *)this + 96), (char *)this + 240);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 96) + 40LL))(
    *((_QWORD *)this + 96),
    *((_QWORD *)this + 18));
  SetPreferredAppMode(1LL);
  DesktopView = CDesktopBrowser::_CreateDesktopView(this);
  if ( DesktopView >= 0 )
  {
    SendMessageW(*((HWND *)this + 18), 0x128u, 0x10001uLL, 0LL);
  }
  SHGetThreadRef((IUnknown **)this + 28);
  SetPropW(*((HWND *)this + 18), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 18), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(*((HWND *)this + 18), L"DesktopWindow", HANDLE_FLAG_INHERIT);
  Listview = CDesktopBrowser::_GetListview(v5, *((HWND *)this + 19));
  pGestureConfig.dwID = 3;
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 18), 0) )
  {
    SetTimer(*((HWND *)this + 18), 4uLL, 0x1388u, 0LL);
  }
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((HWND *)this, v2);
  return (unsigned int)DesktopView;
}
