/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  const struct _GUID *v14; // r8
  int v15; // eax
  CMenuBandState *v16; // rcx

  MessageFilter = GetMessageFilter();
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v11 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
      {
        SetWindowPos(v11, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      }
      CMBMsgFilter::SetContext(MessageFilter, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0LL, 0LL);
      if ( *((_QWORD *)this[34] + 8) == *((_QWORD *)MessageFilter + 69) )
      {
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      }
      if ( ((_BYTE)this[42] & 2) != 0 )
      {
        CMBMsgFilter::RetakeCapture(MessageFilter);
      }
      *((_QWORD *)MessageFilter + 67) = this;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)MessageFilter + 67) == this )
    {
      *((_QWORD *)MessageFilter + 67) = 0LL;
    }
    v6 = this[34];
    if ( v6 )
    {
      if ( *((_QWORD *)v6 + 8) == *((_QWORD *)MessageFilter + 69) )
      {
        *((_DWORD *)MessageFilter + 130) &= ~0x10u;
      }
      lParam = (HWND)a2->lParam;
      v13 = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      if ( lParam != v13 )
      {
        do
        {
          if ( !lParam )
          {
            break;
          }
          lParam = GetParent(lParam);
        }
        while ( lParam != v13 );
        if ( v13 != lParam )
        {
          v15 = *((_DWORD *)this + 84);
          if ( (v15 & 2) != 0 && (v15 & 0x1000) == 0 )
          {
            if ( (v15 & 0x10) != 0 )
            {
              v16 = this[39];
              if ( this[40] )
              {
                v16 = this[40];
              }
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v16 + 72LL))(v16, 1LL);
            }
            CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v14);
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
      {
        v9 = v7 | 0x8000;
      }
      else
      {
        v9 = v7 & 0xFFFF7FFF;
      }
      *((_DWORD *)this + 84) = v9;
      RedrawWindow(*((HWND *)v8 + 2), 0LL, 0LL, 5u);
    }
  }
}
