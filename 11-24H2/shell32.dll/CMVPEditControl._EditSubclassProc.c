/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall CMVPEditControl::_EditSubclassProc(
        CMVPEditControl *this,
        HWND hWnd,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  __int64 v10; // rdi
  HFONT v11; // rdx
  __int64 v12; // r8
  LRESULT v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  bool v17; // zf
  LPARAM v18; // [rsp+20h] [rbp-38h]
  unsigned int v19; // [rsp+38h] [rbp-20h]

  v10 = 0LL;
  a6 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(this, hWnd, a3, (__int64)a4, v18, (__int64 *)&a6) )
  {
    return a6;
  }
  if ( a3 > 0x203 )
  {
    if ( a3 <= 0x284 )
    {
      if ( a3 == 644 )
      {
        return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
      }
      if ( a3 == 516 || a3 == 517 || a3 == 518 || a3 == 523 || a3 == 524 )
      {
        goto LABEL_34;
      }
      if ( a3 != 641 && a3 - 642 > 1 )
      {
        goto LABEL_71;
      }
      goto LABEL_57;
    }
    if ( a3 == 645 || a3 == 646 || a3 == 656 || a3 == 657 )
    {
      return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
    }
    if ( a3 != 772 )
    {
      if ( a3 == 794 )
      {
        CMVPEditControl::_OnEditThemeChanged(this, hWnd);
      }
      else if ( a3 == 1108 )
      {
        v17 = SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) == 0;
LABEL_42:
        if ( !v17 )
        {
          return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, a3, (WPARAM)a4, lParam);
        }
        goto LABEL_71;
      }
      goto LABEL_71;
    }
LABEL_41:
    v17 = (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) == 0;
    goto LABEL_42;
  }
  if ( a3 == 515 )
  {
    goto LABEL_34;
  }
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        return CMVPEditControl::_OnEditKeyDown(this, (unsigned int)a4, lParam);
      case 2u:
        CMVPEditControl::_HideMCComplete(this);
        *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 44), 0xB8u, 0LL, 0LL);
        RemoveWindowSubclass(hWnd, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
        *((_QWORD *)this + 44) = 0LL;
        break;
      case 5u:
        CMVPEditControl::_OnEditSize(this, hWnd);
        break;
      case 7u:
        if ( (*((_BYTE *)this + 696) & 8) == 0 )
        {
          v15 = ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
          v16 = 1LL;
          goto LABEL_22;
        }
        break;
      case 8u:
        if ( (*((_BYTE *)this + 696) & 8) == 0 && a4 != *((HFONT *)this + 43) )
        {
          v15 = ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
          v16 = 0LL;
LABEL_22:
          IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v15, v16);
        }
        break;
      case 0x30u:
        v19 = SendMessageW(hWnd, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont(this, a4);
        CMVPEditControl::_OnEditStyleChanged(this);
        v14 = DefSubclassProc(hWnd, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(hWnd, 0xB9u, v19, 0LL);
        return v14;
      case 0x31u:
        return (unsigned __int64)CPropertyControlBase::GetFont(this, v11);
      case 0x87u:
        return 4LL;
      case 0xC7u:
        goto LABEL_41;
      default:
        break;
    }
LABEL_71:
    if ( !IsWindow(hWnd) )
    {
      return a6;
    }
    return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 258 )
  {
    if ( a3 != 260 )
    {
      if ( a3 != 269 && a3 != 270 )
      {
        if ( a3 == 512 )
        {
          CMVPEditControl::_OnEditMouseMove((HWND *)this);
          goto LABEL_71;
        }
        if ( a3 - 513 > 1 )
        {
          goto LABEL_71;
        }
LABEL_34:
        if ( (unsigned int)CMVPEditControl::_OnEditMouseButton(this, a3, v12, (unsigned __int16)lParam, WORD1(lParam)) )
        {
          return 0LL;
        }
        goto LABEL_71;
      }
      if ( a3 == 269 )
      {
        CMVPEditControl::_HidePromptText(this);
        return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
      }
LABEL_57:
      if ( a3 == 642 )
      {
        if ( a4 == (HFONT)5 )
        {
          *((_BYTE *)this + 696) |= 0x20u;
          CMVPEditControl::_HideMCComplete(this);
        }
        else if ( a4 == (HFONT)4 )
        {
          *((_BYTE *)this + 696) &= ~0x20u;
        }
      }
      return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
    }
    if ( a4 != (HFONT)8 || (lParam & 0x20000000) == 0 )
    {
      goto LABEL_71;
    }
    goto LABEL_41;
  }
  if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
  {
    return DefSubclassProc(*((HWND *)this + 44), 0x102u, (WPARAM)a4, lParam);
  }
  return v10;
}
