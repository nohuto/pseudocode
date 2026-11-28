/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18006E174
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801A6020 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18006E7F0 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E880 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021F844 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x180225DA8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(
        CMenuBand *this,
        const struct tagMSG *a2,
        const struct _GUID *a3)
{
  UINT message; // eax
  __int64 v6; // rax
  struct IUnknown *v7; // rcx
  bool v9; // zf
  BOOL v10; // ecx
  int wParam; // eax
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rcx
  void *v15; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    v15 = 0LL;
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (const struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v15);
    if ( v15 )
    {
      v9 = LOWORD(a2->lParam) == 0;
      v17 = 0LL;
      v10 = !v9;
      wParam = a2->wParam;
      v12 = v10 | 2u;
      v9 = WORD1(a2->lParam) == 0;
      v16 = 0LL;
      LOWORD(v16) = 3;
      if ( v9 )
        v12 = v10;
      DWORD2(v16) = wParam;
      (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int128 *, _QWORD))(*(_QWORD *)v15 + 32LL))(
        v15,
        &CLSID_MenuBand,
        6LL,
        v12,
        &v16,
        0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      return 0LL;
    }
  }
  else
  {
    if ( message == g_nMBDragCancel )
    {
      IUnknown_QueryServiceExec(
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
        &SID_SMenuBandBottom,
        &CLSID_MenuBand,
        22LL,
        0,
        0LL,
        0LL);
      return 0LL;
    }
    if ( message == g_nMBOpenChevronMenu )
    {
      v13 = *((unsigned int *)this + 23);
      v14 = *((_QWORD *)this + 1);
      v17 = 0LL;
      v16 = 0LL;
      DWORD2(v16) = a2->wParam;
      LOWORD(v16) = 3;
      IUnknown_Exec(v14, &IID_IDeskBand, 3LL, v13, &v16, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
    }
    else if ( message == g_nMBFullCancel )
    {
      v6 = *((_QWORD *)this + 40);
      v7 = (struct IUnknown *)*((_QWORD *)this + 39);
      if ( v6 )
        v7 = (struct IUnknown *)*((_QWORD *)this + 40);
      IUnknown_OnSelect(v7, 2u, a3);
      CMenuBand::_CancelMode(this, 1u);
      return 0LL;
    }
  }
  return 1LL;
}
