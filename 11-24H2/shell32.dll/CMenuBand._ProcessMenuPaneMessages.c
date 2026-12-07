/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(
        CMenuBand *this,
        const struct tagMSG *a2,
        const struct _GUID *a3)
{
  UINT message; // eax
  __int64 v6; // rax
  struct IUnknown *v7; // rcx
  const struct _GUID *v8; // r8
  bool v10; // zf
  BOOL v11; // ecx
  int wParam; // eax
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-50h]
  void *v17; // [rsp+40h] [rbp-30h] BYREF
  __int128 v18; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    v17 = 0LL;
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v17);
    if ( v17 )
    {
      v10 = LOWORD(a2->lParam) == 0;
      v19 = 0LL;
      v11 = !v10;
      wParam = a2->wParam;
      v13 = v11 | 2u;
      v10 = WORD1(a2->lParam) == 0;
      v18 = 0LL;
      LOWORD(v18) = 3;
      if ( v10 )
      {
        v13 = v11;
      }
      DWORD2(v18) = wParam;
      (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int128 *, _QWORD))(*(_QWORD *)v17 + 32LL))(
        v17,
        &CLSID_MenuBand,
        6LL,
        v13,
        &v18,
        0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      return 0LL;
    }
  }
  else
  {
    if ( message == g_nMBDragCancel )
    {
      LODWORD(v16) = 0;
      IUnknown_QueryServiceExec(
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
        (__int64)&SID_SMenuBandBottom,
        (__int64)&CLSID_MenuBand,
        22LL,
        v16,
        0LL,
        0LL);
      return 0LL;
    }
    if ( message == g_nMBOpenChevronMenu )
    {
      v14 = *((unsigned int *)this + 23);
      v15 = *((_QWORD *)this + 1);
      v19 = 0LL;
      v18 = 0LL;
      DWORD2(v18) = a2->wParam;
      LOWORD(v18) = 3;
      IUnknown_Exec(v15, (__int64)&IID_IDeskBand, 3LL, v14, (__int64)&v18, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
    }
    else if ( message == g_nMBFullCancel )
    {
      v6 = *((_QWORD *)this + 40);
      v7 = (struct IUnknown *)*((_QWORD *)this + 39);
      if ( v6 )
      {
        v7 = (struct IUnknown *)*((_QWORD *)this + 40);
      }
      IUnknown_OnSelect(v7, 2u, a3);
      CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v8);
      return 0LL;
    }
  }
  return 1LL;
}
