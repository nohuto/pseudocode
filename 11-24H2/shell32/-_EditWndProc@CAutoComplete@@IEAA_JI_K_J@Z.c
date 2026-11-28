/*
 * XREFs of ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8
 * Callers:
 *     ?s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B3890 (-s_EditWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x180069034 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B3DB0 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800B4378 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800B47FC (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801C3A24 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022F410 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ @ 0x180235580 (-_PasteItemsIfNoText@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180443290 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CAutoComplete::_EditWndProc(
        CAutoComplete *this,
        UINT uMsg,
        CAutoComplete *wParam,
        struct _DPA *lParam)
{
  LRESULT v4; // rbx
  WPARAM v6; // rsi
  CAutoComplete *v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, WPARAM, struct _DPA *); // rax
  __int64 v10; // rdi
  HWND v12; // rcx
  int v13; // r14d
  HWND v14; // rcx
  HWND v15; // rcx
  HWND v16; // rbx
  LRESULT v17; // rsi
  __int64 v18; // rcx
  HWND v19; // rcx
  HWND v20; // rcx

  v4 = 0LL;
  v6 = (WPARAM)wParam;
  v8 = this;
  if ( uMsg > 0x102 )
  {
    switch ( uMsg )
    {
      case 0x113u:
        if ( wParam == this )
        {
          v20 = (HWND)*((_QWORD *)this + 160);
          if ( v20 && !IsWindowVisible(v20) )
            CAutoComplete::_ShowDropDown(v8);
          KillTimer(*((HWND *)v8 + 141), (UINT_PTR)v8);
        }
        goto LABEL_12;
      case 0x203u:
        if ( (*((_BYTE *)this + 1252) & 1) == 0 )
          goto LABEL_12;
        SendMessageW(*((HWND *)this + 141), 0xD0u, 0LL, *((_QWORD *)this + 158));
        v4 = DefSubclassProc(*((HWND *)v8 + 141), uMsg, v6, (LPARAM)lParam);
        SendMessageW(*((HWND *)v8 + 141), 0xD0u, 0LL, (LPARAM)CAutoComplete::EditWordBreakProcW);
        return v4;
      case 0x20Au:
        v19 = (HWND)*((_QWORD *)this + 160);
        if ( !v19 || !IsWindowVisible(v19) )
          goto LABEL_12;
        SendMessageW(*((HWND *)v8 + 161), uMsg, v6, (LPARAM)lParam);
        return 0LL;
    }
    if ( uMsg != 642 )
    {
      if ( uMsg != 768 && uMsg != 770 && uMsg != 771 )
      {
        if ( uMsg == 1124 )
          return *((_QWORD *)this + 161);
        goto LABEL_11;
      }
      v17 = DefSubclassProc(*((HWND *)this + 141), uMsg, (WPARAM)wParam, (LPARAM)lParam);
      if ( uMsg == 770 )
        CAutoComplete::_PasteItemsIfNoText(v8);
      v18 = *((_QWORD *)v8 + 9);
      if ( v18 && !*(_DWORD *)(v18 + 24) )
        CAutoComplete::_StartCompletion(v8, 1, 0);
      return v17;
    }
    if ( (_DWORD)wParam != 5 )
    {
      if ( (_DWORD)wParam == 4 )
        *((_DWORD *)this + 313) &= ~0x40u;
      goto LABEL_12;
    }
    *((_DWORD *)this + 313) |= 0x40u;
LABEL_54:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_12;
  }
  switch ( uMsg )
  {
    case 0x102u:
      return CAutoComplete::_OnChar(this, (WPARAM)wParam, (LPARAM)lParam);
    case 2u:
      v16 = (HWND)*((_QWORD *)this + 141);
      CAutoComplete::Cleanup(this);
      return DefSubclassProc(v16, uMsg, v6, (LPARAM)lParam);
    case 3u:
      v15 = (HWND)*((_QWORD *)this + 160);
      if ( v15 && IsWindowVisible(v15) )
        CAutoComplete::_PositionDropDown(v8);
      goto LABEL_12;
    case 7u:
LABEL_12:
      v9 = (__int64 (__fastcall *)(__int64, _QWORD, WPARAM, struct _DPA *))qword_180742A18;
      v10 = *((_QWORD *)v8 + 141);
      if ( qword_180742A18 == -1 )
      {
        GetProcFromComCtl32(&qword_180742A18, 413LL);
        v9 = (__int64 (__fastcall *)(__int64, _QWORD, WPARAM, struct _DPA *))qword_180742A18;
      }
      if ( v9 )
        return v9(v10, uMsg, v6, lParam);
      return v4;
    case 8u:
      if ( *((CAutoComplete **)this + 141) == wParam || !*((_QWORD *)this + 160) || GetFocus() == *((HWND *)this + 160) )
        goto LABEL_12;
      this = v8;
      goto LABEL_54;
    case 0xCu:
      if ( (*((_BYTE *)this + 1324) & 2) != 0 )
        goto LABEL_12;
      goto LABEL_54;
    case 0x30u:
      *((_QWORD *)this + 143) = wParam;
      if ( *((_QWORD *)this + 160) )
      {
        CAutoComplete::_StopSearch(this);
        CAutoComplete::_HideDropDown(v8);
        DestroyWindow(*((HWND *)v8 + 160));
        *((_QWORD *)v8 + 160) = 0LL;
        CAutoComplete::_SeeWhatsEnabled(v8);
      }
      goto LABEL_12;
  }
  if ( uMsg != 135 )
  {
    if ( uMsg != 256 )
    {
LABEL_11:
      if ( uMsg != *((_DWORD *)this + 348) )
        goto LABEL_12;
      CAutoComplete::_OnSearchComplete(this, wParam, lParam);
      return 0LL;
    }
    if ( wParam == (CAutoComplete *)9 )
    {
      v14 = (HWND)*((_QWORD *)this + 160);
      if ( !v14 || !IsWindowVisible(v14) || GetKeyState(17) < 0 )
        return 0LL;
      v6 = (int)(((GetKeyState(16) >> 15) & 0xFFFFFFFE) + 40);
    }
    if ( (unsigned int)CAutoComplete::_OnKeyDown(v8, v6) )
    {
      if ( v6 != 46 )
        goto LABEL_12;
      v4 = DefSubclassProc(*((HWND *)v8 + 141), uMsg, 0x2EuLL, (LPARAM)lParam);
      CAutoComplete::_StartCompletion(v8, 0, 0);
      return v4;
    }
    return 0LL;
  }
  v12 = (HWND)*((_QWORD *)this + 160);
  if ( !v12 || (v13 = 1, !IsWindowVisible(v12)) )
    v13 = 0;
  if ( v6 == 9 )
  {
    if ( (*((_BYTE *)v8 + 1256) & 0x10) == 0 || GetKeyState(17) < 0 || !v13 )
      goto LABEL_12;
    return 2LL;
  }
  else
  {
    if ( v6 != 27 || !v13 )
      goto LABEL_12;
    return 4LL;
  }
}
