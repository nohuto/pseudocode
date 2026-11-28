/*
 * XREFs of ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801A6020
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18006E360 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18006E174 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E880 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18006F3E8 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18006F9CC (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ @ 0x18017133C (-SetKeyboardCue@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x18021F890 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x1802237B8 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180225DA8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::IsMenuMessage(CMenuBand *this, struct tagMSG *a2, const struct _GUID *a3)
{
  int v4; // ecx
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  CMenuToolbarBase *v9; // rcx
  __int64 v10; // rax
  CMenuToolbarBase *v11; // rcx
  void *v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF

  v4 = *((_DWORD *)this + 58);
  v6 = 1;
  if ( (v4 & 0x20000) == 0 )
    goto LABEL_41;
  switch ( a2->message )
  {
    case 0x7Bu:
      v14 = 0LL;
      v13 = 0LL;
      if ( (v4 & 2) != 0
        && (int)CMenuBand::QueryService(
                  (CMenuBand *)((char *)this - 56),
                  (const struct _GUID *)&SID_SMenuBandBottomSelected,
                  &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
                  &v13) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64, _QWORD, WPARAM, LPARAM, __int64 *))(*(_QWORD *)v13 + 24LL))(
          v13,
          0xFFFFLL,
          a2->message,
          a2->wParam,
          a2->lParam,
          &v14);
        v6 = 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      break;
    case 0x100u:
LABEL_28:
      if ( (v4 & 2) != 0 )
      {
        if ( a2->wParam != 9 )
        {
          TranslateMessage(a2);
          DispatchMessageW(a2);
        }
        v6 = 0;
      }
      else if ( a2->wParam == 18 )
      {
        v10 = *((_QWORD *)this + 21);
        if ( v10 )
          *(_DWORD *)(v10 + 12) = 0;
        v11 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
        if ( v11 )
          CMenuToolbarBase::SetKeyboardCue(v11);
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
      }
      break;
    case 0x101u:
      v4 &= ~0x400000u;
      *((_DWORD *)this + 58) = v4;
      goto LABEL_28;
    case 0x102u:
      goto LABEL_28;
    case 0x104u:
      if ( (a2->lParam & 0x40000000) == 0 )
      {
        SendMessageW(*((HWND *)this + 9), 0x127u, 0x20002uLL, 0LL);
        if ( (*((_BYTE *)this + 232) & 2) != 0 )
          return v6;
        if ( a2->wParam == 18 )
        {
          v8 = *((_QWORD *)this + 21);
          if ( v8 )
          {
            *(_DWORD *)(v8 + 12) = 1;
            v9 = (CMenuToolbarBase *)*((_QWORD *)this + 14);
            if ( v9 )
              CMenuToolbarBase::SetKeyboardCue(v9);
          }
        }
      }
      break;
    case 0x105u:
      if ( a2->wParam == 18
        && (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 104))
        && (*((_BYTE *)this + 236) & 1) != 0 )
      {
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 104), 2u);
        CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 0, 0LL);
        v6 = 0;
      }
      else if ( (*((_BYTE *)this + 232) & 2) != 0 )
      {
        v6 = 0;
      }
      *((_DWORD *)this + 58) &= ~0x400000u;
      break;
    case 0x106u:
      if ( (*((_BYTE *)GetMessageFilter() + 520) & 0x10) != 0 )
        v6 = CMenuBand::_OnSysChar((CMenuBand *)((char *)this - 104), a2, 1) != 0;
      break;
    default:
      v7 = *((_QWORD *)this + 21);
      if ( v7 && !*(_QWORD *)(v7 + 32) )
        v6 = CMenuBand::_ProcessMenuPaneMessages((CMenuBand *)((char *)this - 104), a2, a3);
      break;
  }
LABEL_41:
  if ( (*((_BYTE *)this + 232) & 2) == 0 && v6 )
    return (unsigned int)-2147467259;
  return v6;
}
