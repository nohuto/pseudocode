/*
 * XREFs of ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555800 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180556DB0 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805577A8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18006F3E8 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801CF168 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021F844 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x18021F890 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1802237B8 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x180227748 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18022F7D0 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x180555E28 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x180557608 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::GetMsgFilterCB(CMenuBand *this, struct tagMSG *a2, const struct _GUID *a3)
{
  int v3; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // ecx
  UINT message; // eax
  UINT v12; // eax
  UINT v13; // eax
  UINT v14; // eax
  unsigned int v15; // esi
  const struct _GUID *v16; // r8
  int v18; // ecx
  HWND Ancestor; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  UINT v24; // ecx
  CMenuBandState *v25; // rcx
  UINT *p_message; // rsi
  __int64 v27; // rcx
  __int64 v28; // rcx
  const struct _GUID *v29; // r8

  v3 = (int)a3;
  if ( (_DWORD)a3 )
  {
    if ( (*((_DWORD *)this + 84) & 0x10000) == 0 && a2->message == g_nMBPopupOpen )
    {
      v6 = *((_QWORD *)this + 29);
      if ( v6 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, LODWORD(a2->wParam), 0LL);
    }
  }
  if ( (*((_BYTE *)this + 336) & 1) != 0
    && (*((_BYTE *)this + 304) & 0x20) != 0
    && v3
    && a2->message == 262
    && !(unsigned int)CMenuBand::_OnSysChar(this, a2, 1) )
  {
    a2->message = 0;
  }
  v7 = *((_QWORD *)this + 25);
  v8 = 0;
  if ( v7 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  v9 = *((_QWORD *)this + 26);
  if ( v9 && !v8 )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
  v10 = *((_DWORD *)this + 84);
  if ( (v10 & 0x10) == 0 && !v8 )
  {
    message = a2->message;
    if ( !message )
      return 0LL;
    v12 = message - 256;
    if ( !v12 )
      goto LABEL_26;
    v13 = v12 - 1;
    if ( !v13 )
      goto LABEL_40;
    v14 = v13 - 1;
    if ( !v14 )
    {
LABEL_34:
      v18 = v10 & 0x10000;
      if ( a2->message == 258 )
      {
        if ( v18 )
        {
          if ( a2->wParam != 13 )
            CMenuBand::_HandleAccelerators(this, a2);
        }
        else if ( a2->wParam == 32 )
        {
          CMenuBand::UIActivateIO((CMenuBand *)((char *)this + 24), 0, 0LL);
          Ancestor = GetAncestor(a2->hwnd, 2u);
          PostMessageW(Ancestor, 0x106u, 0x20uLL, 0x20000000LL);
          return 0LL;
        }
      }
LABEL_40:
      if ( !*((_QWORD *)this + 29) )
      {
        v20 = *((_QWORD *)this + 27);
        if ( !v20 || (*(_DWORD *)(v20 + 120) & 0x10000) != 0 )
          v20 = *((_QWORD *)this + 28);
        CMenuBand::SetTracked(this, (HWND *)v20);
      }
      if ( a2->wParam == 121 )
      {
        if ( GetKeyState(16) < 0 )
        {
          a2->lParam = -1LL;
          a2->message = 123;
          a2->wParam = *(_QWORD *)(*((_QWORD *)this + 29) + 16LL);
          return 0LL;
        }
        if ( (*((_DWORD *)this + 84) & 0x10000) == 0 )
        {
          v21 = *((_QWORD *)this + 25);
          if ( v21 )
          {
            v22 = SendMessageW(*(HWND *)(v21 + 16), 0x447u, 0LL, 0LL);
            SendMessageW(*(HWND *)(*((_QWORD *)this + 25) + 16LL), 0x448u, -(__int64)(v22 != -1), 0LL);
          }
          return 0LL;
        }
      }
      v23 = *((_QWORD *)this + 29);
      if ( v23 )
        a2->hwnd = *(HWND *)(v23 + 16);
      return 0LL;
    }
    if ( v14 == 2 )
    {
LABEL_26:
      if ( v3 && (a2->wParam == 27 || a2->wParam == 18) )
      {
        v15 = (a2->wParam == 27) + 1;
        if ( !(unsigned int)CMenuBand::_CanAutoExpand(this) || a2->wParam == 27 )
          CMenuBand::_CancelMode((struct IUnknown **)this, v15, v16);
        if ( (unsigned int)CMenuBand::_CanAutoExpand(this) )
          CMenuBand::_UIActivateIOAndHandleExpand(this, 0, 0LL, 0);
        *((_DWORD *)this + 84) |= 0x400000u;
        a2->message = 0;
        return 1LL;
      }
      goto LABEL_34;
    }
  }
  if ( v3 )
  {
    v24 = a2->message;
    if ( v24 == 16 )
    {
      CMenuBand::_CancelMode((struct IUnknown **)this, 1u, a3);
    }
    else if ( v24 - 512 > 0xE )
    {
      if ( v24 == g_nMBFullCancel )
      {
        CMenuBand::_SubMenuOnSelect(this, 2u);
        CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v29);
        return 1LL;
      }
    }
    else
    {
      v25 = (CMenuBandState *)*((_QWORD *)this + 34);
      p_message = &a2->message;
      if ( v25 )
      {
        CMenuBandState::HideTooltip(v25, 0);
        p_message = &a2->message;
      }
      v27 = *((_QWORD *)this + 26);
      if ( v27 )
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v27 + 40LL))(
          v27,
          a2->message,
          a2->wParam,
          a2->lParam);
      v28 = *((_QWORD *)this + 25);
      if ( v28 )
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v28 + 40LL))(
          v28,
          *p_message,
          a2->wParam,
          a2->lParam);
      *p_message = 0;
    }
  }
  return 0LL;
}
