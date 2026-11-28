/*
 * XREFs of ?_PeekForAMessage@CDesktopBrowser@@IEAAIXZ @ 0x180017A58
 * Callers:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x180017980 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180017C70 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801C37A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopBrowser::_PeekForAMessage(HWND *this)
{
  unsigned int v2; // ebx
  UINT message; // ecx
  CDefView *v4; // rcx
  int (*v5)(CDefView *__hidden, struct tagMSG *); // rax
  HACCEL v7; // rdx
  HWND Parent; // rax
  tagMSG Msg; // [rsp+38h] [rbp-38h] BYREF

  v2 = 1;
  memset(&Msg, 0, sizeof(Msg));
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    return 0LL;
  message = Msg.message;
  if ( Msg.message != 18 )
  {
    if ( Msg.message - 513 <= 2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(
        *(_QWORD *)&Msg.message,
        &Shell32_CDesktopBrowser_LButtonAction_Info,
        Msg.message);
      message = Msg.message;
    }
    if ( this[18] )
    {
      if ( message == 256 && (Msg.wParam == 117 || Msg.wParam == 9) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(Msg.hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        SendMessageW(this[30], 0x55Cu, 1uLL, 1LL);
        return 2LL;
      }
      v4 = (CDefView *)this[20];
      if ( v4 )
      {
        v5 = *(int (**)(CDefView *__hidden, struct tagMSG *))(*(_QWORD *)v4 + 40LL);
        if ( !(v5 == CDefView::TranslateAcceleratorW
             ? CDefView::TranslateAcceleratorW(v4, &Msg)
             : ((__int64 (__fastcall *)(CDefView *, tagMSG *))v5)(v4, &Msg)) )
          return 2LL;
      }
      v7 = (HACCEL)this[25];
      if ( v7 )
      {
        if ( TranslateAcceleratorW(this[18], v7, &Msg) )
          return 2LL;
      }
    }
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    return 2LL;
  }
  if ( Msg.lParam == 1 )
    return 3;
  return v2;
}
