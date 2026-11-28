/*
 * XREFs of ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18055735C
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x180227748 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18006F9CC (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800703F0 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x18017133C (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801CF168 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180225DA8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x1805562E4 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z @ 0x180557C48 (-_SiteSetSubMenu@CMenuBand@@AEAAJPEAUIMenuPopup@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuBand::_ExitMenuMode(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v5; // rcx
  CMBMsgFilter *v6; // rsi
  HWND v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  CMenuToolbarBase *v11; // rcx
  CMenuToolbarBase *v12; // rcx
  HWND v13; // rcx
  HWND Focus; // rax

  *((_DWORD *)this + 36) = -1;
  *((_DWORD *)this + 84) &= 0xFFFFFFF1;
  MessageFilter = GetMessageFilter();
  v5 = *((_QWORD *)this + 27);
  v6 = MessageFilter;
  if ( v5 )
  {
    v7 = *(HWND *)(v5 + 16);
    SendMessageW(v7, 0x449u, 0LL, 0LL);
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 27) + 48LL))(
        *((_QWORD *)this + 27),
        0LL,
        1LL);
      CMenuBand::SetTracked(this, 0LL);
      UpdateWindow(v7);
    }
    *(_DWORD *)(*((_QWORD *)this + 27) + 120LL) &= ~0x20u;
    NotifyWinEvent((*((_DWORD *)this + 84) & 0x10000 | 0x28000u) >> 15, v7, -4, 0);
  }
  v8 = *((_QWORD *)this + 28);
  if ( v8 )
  {
    *(_DWORD *)(v8 + 120) &= ~0x20u;
    SendMessageW(*(HWND *)(*((_QWORD *)this + 28) + 16LL), 0x449u, 0LL, 0LL);
  }
  v9 = *((_QWORD *)this + 34);
  if ( v9 )
    CMBMsgFilter::Pop(v6, *(void **)(v9 + 64));
  CMenuBand::_SiteSetSubMenu(
    this,
    (struct IMenuPopup *)(((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
    0);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    SetCursor(*((HCURSOR *)this + 37));
    ShowCaret(0LL);
    CMBMsgFilter::SetContext(v6, this, 0);
    v10 = *((_QWORD *)this + 34);
    if ( v10 )
      *(_DWORD *)(v10 + 12) = 0;
    v11 = (CMenuToolbarBase *)*((_QWORD *)this + 27);
    if ( v11 )
      CMenuToolbarBase::SetKeyboardCue(v11);
    v12 = (CMenuToolbarBase *)*((_QWORD *)this + 28);
    if ( *((CMenuToolbarBase **)this + 27) != v12 && v12 )
      CMenuToolbarBase::SetKeyboardCue(v12);
    if ( a2 )
      CMenuBand::_OnExpandChange(this, 2u);
  }
  v13 = (HWND)*((_QWORD *)this + 21);
  if ( v13 )
    SetFocus(v13);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    Focus = GetFocus();
    NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
