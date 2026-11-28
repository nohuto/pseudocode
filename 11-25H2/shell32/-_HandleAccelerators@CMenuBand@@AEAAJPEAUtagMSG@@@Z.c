/*
 * XREFs of ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x180567BC8
 * Callers:
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180565A14 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801C91B8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021CAA4 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuBand::_HandleAccelerators(CMenuBand *this, struct tagMSG *a2)
{
  WPARAM wParam_low; // rbp
  HWND *v5; // rdx
  HWND v6; // rsi
  HWND v7; // rdi
  WPARAM v8; // r15
  const struct _GUID *v9; // r8
  int v10; // ebp
  int v11; // eax
  LPARAM v12; // r9
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v15; // [rsp+28h] [rbp-40h] BYREF

  wParam_low = LOWORD(a2->wParam);
  v5 = (HWND *)*((_QWORD *)this + 27);
  v6 = v5[2];
  v7 = *(HWND *)(*((_QWORD *)this + 28) + 16LL);
  if ( !*((_QWORD *)this + 29) )
    CMenuBand::SetTracked(this, v5);
  if ( *((_QWORD *)this + 27) != *((_QWORD *)this + 28) )
  {
    lParam = 0LL;
    *((_DWORD *)this + 84) |= 0x100000u;
    v8 = wParam_low;
    SendMessageW(v6, 0x45Fu, wParam_low, (LPARAM)&lParam + 4);
    SendMessageW(v7, 0x45Fu, wParam_low, (LPARAM)&lParam);
    v10 = lParam;
    if ( SHIDWORD(lParam) > 0 == (int)lParam > 0 )
    {
      if ( SHIDWORD(lParam) <= 0 )
      {
        if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
          MessageBeep(0);
        else
          CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v9);
      }
    }
    else
    {
      if ( (int)lParam <= 0 )
      {
        v7 = v6;
        v10 = HIDWORD(lParam);
      }
      LODWORD(v15) = 0;
      a2->message = 0;
      SendMessageW(v7, 0x45Au, v8, (LPARAM)&v15);
      v11 = SendMessageW(v7, 0x419u, (int)v15, 0LL);
      v12 = 324LL;
      if ( v10 != 1 )
        v12 = 68LL;
      SendMessageW(v7, 0x45Eu, v11, v12);
    }
    *((_DWORD *)this + 84) &= ~0x100000u;
  }
  return 0LL;
}
