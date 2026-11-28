/*
 * XREFs of ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800B4E6C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F11F8 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1801B2B7C (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1801BDDE4 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022F410 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z @ 0x1804413F0 (-EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180442340 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x18044246C (-_AppendPrevious@CAutoComplete@@IEAAHH@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180442D9C (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_SetEditText@CAutoComplete@@IEAAXPEBG@Z @ 0x1804431AC (-_SetEditText@CAutoComplete@@IEAAXPEBG@Z.c)
 *     _alloca_probe @ 0x1805E6F30 (_alloca_probe.c)
 */

__int64 __fastcall CAutoComplete::_OnKeyDown(CAutoComplete *this, WPARAM a2)
{
  __int64 v2; // rax
  HWND v5; // rcx
  int v6; // eax
  HWND v7; // rcx
  int v8; // ebx
  HWND v9; // rcx
  LPARAM v10; // r9
  UINT v11; // edx
  WPARAM v13; // r8
  HWND v14; // rcx
  const unsigned __int16 *v15; // rdx
  WPARAM v16; // r8
  HWND v17; // rcx
  int v18; // eax
  CAutoComplete *v19; // rcx
  int appended; // eax
  HWND v21; // rcx
  int v22; // eax
  HWND v23; // rbx
  WPARAM v24; // rbx
  int v25; // eax
  int v26; // edx
  CAutoComplete *v27; // rcx
  HWND v28; // rcx
  unsigned int v29; // ebx
  HWND v30; // rcx
  unsigned __int16 KeyState; // ax
  const unsigned __int16 *v32; // rax
  HWND v33; // rcx
  int v34; // ebx
  HWND v35; // rcx
  HWND v36; // rcx
  HWND v37; // rcx
  const WCHAR *v38; // rcx
  int v39; // eax
  HWND v40; // rcx
  WPARAM wParam[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-B4h]
  int v44; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v45[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *((_QWORD *)this + 9);
  if ( v2 && *(_DWORD *)(v2 + 24) )
    return 1LL;
  if ( a2 == 8 )
  {
    if ( GetKeyState(17) < 0 )
    {
      v37 = (HWND)*((_QWORD *)this + 141);
      wParam[0] = 0xFFFFFFFF00000000uLL;
      SendMessageW(v37, 0xB0u, (WPARAM)wParam, (LPARAM)wParam + 4);
      if ( LODWORD(wParam[0]) != HIDWORD(wParam[0]) )
        return 0LL;
      CAutoComplete::_GetEditText((HWND *)this);
      v38 = (const WCHAR *)*((_QWORD *)this + 144);
      if ( v38 )
      {
        v39 = CAutoComplete::EditWordBreakProcW(v38, wParam[0], LODWORD(wParam[0]) + 1, 0);
        v40 = (HWND)*((_QWORD *)this + 141);
        LODWORD(wParam[0]) = v39;
        SendMessageW(v40, 0xB1u, v39, SHIDWORD(wParam[0]));
        v9 = (HWND)*((_QWORD *)this + 141);
        v10 = (LPARAM)&pszStart;
        v11 = 194;
        goto LABEL_69;
      }
    }
    return 1LL;
  }
  if ( a2 == 13 )
  {
    if ( GetKeyState(17) >= 0 )
    {
      *((_DWORD *)this + 280) = 0;
      if ( !*((_BYTE *)this + 1448) )
        SendMessageW(*((HWND *)this + 141), 0xB1u, 0LL, -1LL);
    }
    else
    {
      CAutoComplete::_GetEditText((HWND *)this);
      KeyState = GetKeyState(16);
      v32 = CAutoComplete::_QuickEnter(this, KeyState >> 15);
      CAutoComplete::_SetEditText(this, v32);
    }
    CAutoComplete::_StopSearch(this);
    v33 = (HWND)*((_QWORD *)this + 161);
    if ( v33 )
    {
      v34 = SendMessageW(v33, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v34 != -1 )
      {
        v35 = (HWND)*((_QWORD *)this + 160);
        if ( v35 )
        {
          if ( IsWindowVisible(v35) )
          {
            CAutoComplete::_GetItem(this, v34, v45, 2084, 0);
            SendMessageW(*((HWND *)this + 141), *((_DWORD *)this + 350), 0LL, (LPARAM)v45);
          }
        }
      }
    }
    CAutoComplete::_HideDropDown(this);
    v36 = (HWND)*((_QWORD *)this + 142);
    if ( v36 )
      SendMessageW(v36, 0x14Fu, 0LL, 0LL);
    return 1LL;
  }
  if ( a2 != 27 )
  {
    if ( a2 != 33 )
    {
      if ( a2 == 34 )
        goto LABEL_12;
      if ( a2 == 35 || a2 == 36 )
      {
        *((_DWORD *)this + 280) = 0;
        return 1LL;
      }
      if ( a2 != 38 )
      {
        if ( a2 != 40 )
          return 1LL;
LABEL_12:
        if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
          return 1LL;
        v5 = (HWND)*((_QWORD *)this + 160);
        if ( v5 && IsWindowVisible(v5) )
        {
          if ( *((_QWORD *)this + 150) )
          {
            v6 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
            v7 = (HWND)*((_QWORD *)this + 161);
            v8 = v6;
            if ( v6 == -1 )
            {
              SendMessageW(v7, 0x100u, a2, 0LL);
              SendMessageW(*((HWND *)this + 161), 0x101u, a2, 0LL);
              v9 = (HWND)*((_QWORD *)this + 161);
              v10 = 0LL;
              v11 = 4115;
LABEL_69:
              v16 = 0LL;
              goto LABEL_70;
            }
            if ( v6 == (unsigned int)SendMessageW(v7, 0x1004u, 0LL, 0LL) - 1 )
            {
              memset_0(&lParam, 0, 0x58uLL);
              v13 = v8;
LABEL_23:
              v14 = (HWND)*((_QWORD *)this + 161);
              v43 = 0;
              v44 = 15;
              SendMessageW(v14, 0x102Bu, v13, (LPARAM)&lParam);
              v15 = (const unsigned __int16 *)*((_QWORD *)this + 144);
              if ( v15 )
                CAutoComplete::_SetEditText(this, v15);
              v9 = (HWND)*((_QWORD *)this + 141);
              v10 = 2084LL;
              v16 = 2084LL;
              v11 = 177;
              goto LABEL_70;
            }
            v17 = (HWND)*((_QWORD *)this + 161);
            goto LABEL_27;
          }
          return 0LL;
        }
        if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
        {
          LOBYTE(v18) = CAutoComplete::_IsAutoAppendEnabled(this);
          if ( !v18 )
            return 1LL;
          appended = CAutoComplete::_AppendNext(v19, 0);
          return !appended;
        }
        goto LABEL_44;
      }
    }
    if ( (*((_BYTE *)this + 1120) & 4) != 0 || (unsigned int)CAutoComplete::_IsComboboxDropped(this) )
      return 1LL;
    v21 = (HWND)*((_QWORD *)this + 160);
    if ( v21 && IsWindowVisible(v21) )
    {
      v22 = SendMessageW(*((HWND *)this + 161), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( !v22 )
      {
        memset_0(&lParam, 0, 0x58uLL);
        v13 = 0LL;
        goto LABEL_23;
      }
      v23 = (HWND)*((_QWORD *)this + 161);
      if ( v22 == -1 )
      {
        memset_0(&lParam, 0, 0x58uLL);
        v44 = 15;
        v43 = 3;
        v24 = (int)(SendMessageW(v23, 0x1004u, 0LL, 0LL) - 1);
        SendMessageW(*((HWND *)this + 161), 0x102Bu, v24, (LPARAM)&lParam);
        v16 = v24;
        v11 = 4115;
        goto LABEL_28;
      }
      v17 = (HWND)*((_QWORD *)this + 161);
LABEL_27:
      SendMessageW(v17, 0x100u, a2, 0LL);
      v16 = a2;
      v11 = 257;
LABEL_28:
      v9 = (HWND)*((_QWORD *)this + 161);
      v10 = 0LL;
LABEL_70:
      SendMessageW(v9, v11, v16, v10);
      return 0LL;
    }
    if ( (*((_BYTE *)this + 1256) & 0x21) != 0x21 )
    {
      LOBYTE(v25) = CAutoComplete::_IsAutoAppendEnabled(this);
      if ( !v25 )
        return 1LL;
      appended = CAutoComplete::_AppendPrevious(v27, v26);
      return !appended;
    }
LABEL_44:
    CAutoComplete::_StartCompletion(this, 0, 1);
    return 0LL;
  }
  v28 = (HWND)*((_QWORD *)this + 160);
  if ( !v28 || (v29 = 0, !IsWindowVisible(v28)) )
    v29 = 1;
  CAutoComplete::_StopSearch(this);
  CAutoComplete::_HideDropDown(this);
  v30 = (HWND)*((_QWORD *)this + 142);
  if ( v30 )
    SendMessageW(v30, 0x14Fu, 0LL, 0LL);
  return v29;
}
