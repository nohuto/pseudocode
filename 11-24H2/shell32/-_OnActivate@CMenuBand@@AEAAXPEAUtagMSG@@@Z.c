/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x18006F74C
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18006E360 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18006F9CC (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18006FAD0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800703F0 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800704A4 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180070510 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021F844 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1805567A4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  __int16 wParam; // ax
  CMenuBandState *v6; // rcx
  int v7; // eax
  CMenuBandState *v8; // rcx
  unsigned int v9; // eax
  HWND WorkerWindow; // rax
  HWND v11; // r14
  HWND lParam; // rdi
  HWND v13; // rsi
  int v14; // eax
  CMenuBandState *v15; // rcx

  MessageFilter = GetMessageFilter();
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v11 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
        SetWindowPos(v11, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      CMBMsgFilter::SetContext(MessageFilter, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0LL, 0LL);
      if ( *((_QWORD *)this[34] + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      if ( ((_BYTE)this[42] & 2) != 0 )
        CMBMsgFilter::RetakeCapture(MessageFilter);
      *((_QWORD *)MessageFilter + 67) = this;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)MessageFilter + 67) == this )
      *((_QWORD *)MessageFilter + 67) = 0LL;
    v6 = this[34];
    if ( v6 )
    {
      if ( *((_QWORD *)v6 + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) &= ~0x10u;
      lParam = (HWND)a2->lParam;
      v13 = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      if ( lParam != v13 )
      {
        do
        {
          if ( !lParam )
            break;
          lParam = GetParent(lParam);
        }
        while ( lParam != v13 );
        if ( v13 != lParam )
        {
          v14 = *((_DWORD *)this + 84);
          if ( (v14 & 2) != 0 && (v14 & 0x1000) == 0 )
          {
            if ( (v14 & 0x10) != 0 )
            {
              v15 = this[39];
              if ( this[40] )
                v15 = this[40];
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v15 + 72LL))(v15, 1LL);
            }
            CMenuBand::_CancelMode((CMenuBand *)this, 1u);
          }
        }
      }
    }
  }
  v7 = *((_DWORD *)this + 84);
  if ( (v7 & 0x10000) == 0 )
  {
    v8 = this[25];
    if ( v8 )
    {
      if ( LOWORD(a2->wParam) )
        v9 = v7 | 0x8000;
      else
        v9 = v7 & 0xFFFF7FFF;
      *((_DWORD *)this + 84) = v9;
      RedrawWindow(*((HWND *)v8 + 2), 0LL, 0LL, 5u);
    }
  }
}
