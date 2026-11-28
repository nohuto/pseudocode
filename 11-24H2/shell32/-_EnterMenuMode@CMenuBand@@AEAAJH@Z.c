/*
 * XREFs of ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1805570B4
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x180227748 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E880 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18006F9CC (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800703F0 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z @ 0x1801BAC40 (-ReEngage@CMBMsgFilter@@QEAAXPEBX@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801CF168 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180225DA8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x1805563C8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z @ 0x180557C48 (-_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::_EnterMenuMode(CMenuBand *this, int a2)
{
  int v2; // eax
  unsigned int v3; // eax
  CMBMsgFilter *MessageFilter; // rbx
  HWND Focus; // rax
  HWND v7; // rax
  void *v8; // rcx
  HCURSOR Cursor; // rax
  HCURSOR v10; // rcx
  HWND *v11; // rdx
  HWND v12; // rbx
  __int64 v13; // rcx
  CMBMsgFilter *v14; // rax
  void *v16; // [rsp+20h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 39) = -1;
  *((_QWORD *)this + 21) = 0LL;
  v3 = v2 & 0xFF7FFFED | 0x800002;
  *((_DWORD *)this + 84) = v3;
  if ( (v3 & 1) != 0 )
  {
    if ( a2 )
      CMenuBand::_OnExpandChange(this, 1u);
    *(_QWORD *)(*((_QWORD *)this + 34) + 64LL) = this;
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::SetContext(MessageFilter, this, 1);
    CMBMsgFilter::ReEngage(MessageFilter, *(const void **)(*((_QWORD *)this + 34) + 64LL));
    Focus = GetFocus();
    LODWORD(MessageFilter) = GetWindowThreadProcessId(Focus, 0LL);
    if ( (_DWORD)MessageFilter != GetCurrentThreadId() )
    {
      v16 = 0LL;
      if ( (int)CMenuBand::QueryService(
                  (CMenuBand *)((char *)this + 48),
                  (const struct _GUID *)&SID_STopLevelBrowser,
                  &GUID_000214e2_0000_0000_c000_000000000046,
                  &v16) >= 0 )
      {
        hWnd = 0LL;
        (*(void (__fastcall **)(void *, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
        v7 = SetFocus(hWnd);
        v8 = v16;
        *((_QWORD *)this + 21) = v7;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Cursor = GetCursor();
    v10 = g_hCursorArrow;
    *((_QWORD *)this + 37) = Cursor;
    SetCursor(v10);
    HideCaret(0LL);
  }
  CMenuBand::_SiteSetSubMenu(
    this,
    (struct IMenuPopup *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
    1);
  v11 = (HWND *)*((_QWORD *)this + 27);
  if ( v11 )
  {
    v12 = v11[2];
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 && *((_DWORD *)this + 37) == -1 )
    {
      CMenuBand::SetTracked(this, v11);
      SendMessageW(v12, 0x448u, 0LL, 0LL);
      NotifyWinEvent(0x8005u, *(HWND *)(*((_QWORD *)this + 27) + 16LL), -4, -2147483647);
    }
    SendMessageW(v12, 0x449u, 1uLL, 0LL);
    NotifyWinEvent((*((_DWORD *)this + 84) & 0x10000 | 0x20000u) >> 15, v12, -4, 0);
  }
  v13 = *((_QWORD *)this + 28);
  if ( v13 )
    SendMessageW(*(HWND *)(v13 + 16), 0x449u, 1uLL, 0LL);
  if ( *((_QWORD *)this + 34) )
  {
    v14 = GetMessageFilter();
    CMBMsgFilter::Push(v14, *(void **)(*((_QWORD *)this + 34) + 64LL), this, *((struct IUnknown **)this + 1));
  }
  return 0LL;
}
