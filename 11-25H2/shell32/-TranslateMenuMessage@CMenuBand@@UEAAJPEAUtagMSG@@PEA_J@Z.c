/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800BAFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800BB470 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800BB500 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800BC3CC (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18019FB20 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021CAA4 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x18021CAF0 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180222B5C (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180575A9C (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, const struct _GUID *a3)
{
  struct IUnknown **v3; // rdi
  unsigned int v7; // r15d
  __int64 v8; // rax
  UINT message; // eax
  struct IUnknown *v10; // rcx
  int v12; // eax
  WPARAM wParam_low; // r8
  BOOL v14; // edx
  UINT wParam; // eax
  __int64 v16; // r9
  bool v17; // zf
  __int64 v18; // r9
  struct IUnknown *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // rcx
  CMenuToolbarBase *v24; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  ++*((_DWORD *)this - 10);
  v3 = (struct IUnknown **)((char *)this - 104);
  v7 = 1;
  if ( a2->message == 6 )
  {
    CMenuBand::_OnActivate((CMenuBand *)v3, a2);
    goto LABEL_18;
  }
  if ( a2->message == 262 )
  {
    v12 = *((_DWORD *)this + 58);
    wParam_low = LOWORD(a2->wParam);
    if ( (v12 & 0x2000) != 0 )
    {
      *((_DWORD *)this + 58) = v12 & 0xFFFFDFFF;
      goto LABEL_18;
    }
    if ( (_WORD)wParam_low == 32 )
    {
      *((_DWORD *)this + 58) = v12 | 0x20;
    }
    else if ( (v12 & 0x10) == 0 )
    {
      v23 = *((_QWORD *)this + 12);
      LODWORD(lParam) = 0;
      if ( v23 )
      {
        *((_QWORD *)this + 16) = v23;
        if ( (unsigned int)SendMessageW(*(HWND *)(v23 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
        {
          CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
          v24 = (CMenuToolbarBase *)*((_QWORD *)this + 16);
          if ( v24 )
            CMenuToolbarBase::PostPopup(v24, lParam, 1, 1);
          goto LABEL_17;
        }
      }
    }
    *((_DWORD *)this + 58) &= ~0x2000u;
    goto LABEL_18;
  }
  if ( a2->message != 274 )
  {
    if ( a2->message == 279 )
    {
      if ( (*((_BYTE *)this + 232) & 0x10) != 0 )
      {
        v21 = *((_QWORD *)this + 16);
        if ( v21 )
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v21 + 16), 0x419u, *((int *)this + 10), 0LL) | ((unsigned __int64)WORD1(a2->lParam) << 16);
      }
      goto LABEL_18;
    }
    if ( a2->message == 296 )
    {
      v20 = *((_QWORD *)this + 21);
      if ( v20 && WORD1(a2->wParam) == 2 )
        *(_DWORD *)(v20 + 12) = LOWORD(a2->wParam) == 2;
      goto LABEL_18;
    }
    if ( a2->message == g_nMBActivate )
      CMenuBand::_OnActivate((CMenuBand *)v3, a2);
    v8 = *((_QWORD *)this + 21);
    if ( !v8 || !*(_QWORD *)(v8 + 32) )
      goto LABEL_18;
    message = a2->message;
    if ( message == g_nMBPopupOpen )
    {
      lParam = 0LL;
      CMenuBand::QueryService(
        (CMenuBand *)(v3 + 6),
        (const struct _GUID *)&SID_SMenuBandBottom,
        &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
        (void **)&lParam);
      if ( !lParam )
        goto LABEL_18;
      v14 = LOWORD(a2->lParam) != 0;
      wParam = a2->wParam;
      v16 = v14 | 2u;
      v17 = WORD1(a2->lParam) == 0;
      memset(&Msg, 0, 24);
      LOWORD(Msg.hwnd) = 3;
      if ( v17 )
        v16 = v14;
      Msg.message = wParam;
      (*(void (__fastcall **)(LPARAM, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)lParam + 32LL))(
        lParam,
        &CLSID_MenuBand,
        6LL,
        v16,
        &Msg,
        0LL);
      (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
    }
    else
    {
      if ( message != g_nMBDragCancel )
      {
        if ( message != g_nMBOpenChevronMenu )
        {
          if ( message != g_nMBFullCancel )
            goto LABEL_18;
          v10 = v3[39];
          if ( v3[40] )
            v10 = v3[40];
          IUnknown_OnSelect(v10, 2u, a3);
          CMenuBand::_CancelMode((CMenuBand *)v3, 1u);
          goto LABEL_17;
        }
        v18 = *((unsigned int *)v3 + 23);
        v19 = v3[1];
        memset(&Msg, 0, 24);
        Msg.message = a2->wParam;
        LOWORD(Msg.hwnd) = 3;
        IUnknown_Exec(v19, &IID_IDeskBand, 3LL, v18, &Msg, 0LL);
        *((_DWORD *)v3 + 84) &= ~0x4000000u;
        CMenuBand::_OnExpandChange((CMenuBand *)v3, 2u);
        goto LABEL_18;
      }
      IUnknown_QueryServiceExec(
        (unsigned __int64)(v3 + 5) & -(__int64)(v3 != 0LL),
        &SID_SMenuBandBottom,
        &CLSID_MenuBand,
        22LL,
        0,
        0LL,
        0LL);
    }
LABEL_17:
    v7 = 0;
    goto LABEL_18;
  }
  v22 = *((_DWORD *)this + 58);
  if ( (v22 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
  {
    if ( (v22 & 0x20) != 0 )
    {
      *((_DWORD *)this + 58) = v22 & 0xFFFFFFDF;
      goto LABEL_18;
    }
    if ( (v22 & 0x20000) != 0 )
    {
      CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
      while ( (*((_BYTE *)this + 232) & 2) != 0 )
      {
        memset(&Msg, 0, sizeof(Msg));
        if ( GetMessageW(&Msg, 0LL, 0, 0) && CMenuBand::IsMenuMessage(this, &Msg) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
      }
      *(_QWORD *)&a3->Data1 = 0LL;
      goto LABEL_17;
    }
  }
LABEL_18:
  if ( (int)--*((_DWORD *)v3 + 16) <= 0 )
    ((void (__fastcall *)(struct IUnknown **, __int64))(*v3)[5].lpVtbl)(v3, 1LL);
  return v7;
}
