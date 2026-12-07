/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, const struct _GUID *a3)
{
  char *v3; // rdi
  unsigned int v7; // r15d
  __int64 v8; // rax
  UINT message; // eax
  struct IUnknown *v10; // rcx
  const struct _GUID *v11; // r8
  int v13; // eax
  WPARAM wParam_low; // r8
  BOOL v15; // edx
  UINT wParam; // eax
  __int64 v17; // r9
  bool v18; // zf
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  const struct _GUID *v24; // r8
  __int64 v25; // rcx
  CMenuBand **v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-60h]
  LPARAM lParam; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  ++*((_DWORD *)this - 10);
  v3 = (char *)this - 104;
  v7 = 1;
  if ( a2->message == 6 )
  {
    CMenuBand::_OnActivate((CMenuBandState **)v3, a2);
    goto LABEL_18;
  }
  if ( a2->message == 262 )
  {
    v13 = *((_DWORD *)this + 58);
    wParam_low = LOWORD(a2->wParam);
    if ( (v13 & 0x2000) != 0 )
    {
      *((_DWORD *)this + 58) = v13 & 0xFFFFDFFF;
      goto LABEL_18;
    }
    if ( (_WORD)wParam_low == 32 )
    {
      *((_DWORD *)this + 58) = v13 | 0x20;
    }
    else if ( (v13 & 0x10) == 0 )
    {
      v25 = *((_QWORD *)this + 12);
      LODWORD(lParam) = 0;
      if ( v25 )
      {
        *((_QWORD *)this + 16) = v25;
        if ( (unsigned int)SendMessageW(*(HWND *)(v25 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
        {
          CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
          v26 = (CMenuBand **)*((_QWORD *)this + 16);
          if ( v26 )
          {
            CMenuToolbarBase::PostPopup(v26, lParam, 1u, 1u);
          }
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
        v22 = *((_QWORD *)this + 16);
        if ( v22 )
        {
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v22 + 16), 0x419u, *((int *)this + 10), 0LL) | ((unsigned __int64)WORD1(a2->lParam) << 16);
        }
      }
      goto LABEL_18;
    }
    if ( a2->message == 296 )
    {
      v21 = *((_QWORD *)this + 21);
      if ( v21 && WORD1(a2->wParam) == 2 )
      {
        *(_DWORD *)(v21 + 12) = LOWORD(a2->wParam) == 2;
      }
      goto LABEL_18;
    }
    if ( a2->message == g_nMBActivate )
    {
      CMenuBand::_OnActivate((CMenuBandState **)v3, a2);
    }
    v8 = *((_QWORD *)this + 21);
    if ( !v8 || !*(_QWORD *)(v8 + 32) )
    {
      goto LABEL_18;
    }
    message = a2->message;
    if ( message == g_nMBPopupOpen )
    {
      lParam = 0LL;
      CMenuBand::QueryService(
        (CMenuBand *)(v3 + 48),
        (struct _GUID *)&SID_SMenuBandBottom,
        &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
        (void **)&lParam);
      if ( !lParam )
      {
        goto LABEL_18;
      }
      v15 = LOWORD(a2->lParam) != 0;
      wParam = a2->wParam;
      v17 = v15 | 2u;
      v18 = WORD1(a2->lParam) == 0;
      memset(&Msg, 0, 24);
      LOWORD(Msg.hwnd) = 3;
      if ( v18 )
      {
        v17 = v15;
      }
      Msg.message = wParam;
      (*(void (__fastcall **)(LPARAM, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)lParam + 32LL))(
        lParam,
        &CLSID_MenuBand,
        6LL,
        v17,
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
          {
            goto LABEL_18;
          }
          v10 = (struct IUnknown *)*((_QWORD *)v3 + 39);
          if ( *((_QWORD *)v3 + 40) )
          {
            v10 = (struct IUnknown *)*((_QWORD *)v3 + 40);
          }
          IUnknown_OnSelect(v10, 2u, a3);
          CMenuBand::_CancelMode((struct IUnknown **)v3, 1u, v11);
          goto LABEL_17;
        }
        v19 = *((unsigned int *)v3 + 23);
        v20 = *((_QWORD *)v3 + 1);
        memset(&Msg, 0, 24);
        Msg.message = a2->wParam;
        LOWORD(Msg.hwnd) = 3;
        IUnknown_Exec(v20, (__int64)&IID_IDeskBand, 3LL, v19, (__int64)&Msg, 0LL);
        *((_DWORD *)v3 + 84) &= ~0x4000000u;
        CMenuBand::_OnExpandChange((CMenuBand *)v3, 2u);
        goto LABEL_18;
      }
      LODWORD(v27) = 0;
      IUnknown_QueryServiceExec(
        (unsigned __int64)(v3 + 40) & -(__int64)(v3 != 0LL),
        (__int64)&SID_SMenuBandBottom,
        (__int64)&CLSID_MenuBand,
        22LL,
        v27,
        0LL,
        0LL);
    }
LABEL_17:
    v7 = 0;
    goto LABEL_18;
  }
  v23 = *((_DWORD *)this + 58);
  if ( (v23 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
  {
    if ( (v23 & 0x20) != 0 )
    {
      *((_DWORD *)this + 58) = v23 & 0xFFFFFFDF;
      goto LABEL_18;
    }
    if ( (v23 & 0x20000) != 0 )
    {
      CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
      while ( (*((_BYTE *)this + 232) & 2) != 0 )
      {
        memset(&Msg, 0, sizeof(Msg));
        if ( GetMessageW(&Msg, 0LL, 0, 0) && (unsigned int)CMenuBand::IsMenuMessage(this, &Msg, v24) )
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
  {
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 40LL))(v3, 1LL);
  }
  return v7;
}
