/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x180413FA0
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1804185A0 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x1800F1EB4 (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180125564 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x1801E1790 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1804150B4 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18041513C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x180415DD8 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x1804160C4 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z @ 0x1804161C4 (-_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x1804162B8 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x1804163D8 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180417184 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804B1850 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_EditSubclassProc(
        HWND *this,
        HWND hWnd,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  __int64 v10; // rdi
  HFONT v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  LRESULT v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  bool v18; // zf
  LPARAM v19; // [rsp+20h] [rbp-38h]
  LPARAM v20; // [rsp+20h] [rbp-38h]
  unsigned int v21; // [rsp+38h] [rbp-20h]

  v10 = 0LL;
  a6 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(
                       (CPropertyControlBase *)this,
                       hWnd,
                       a3,
                       (unsigned __int64)a4,
                       v19,
                       (__int64 *)&a6) )
    return a6;
  if ( a3 > 0x203 )
  {
    if ( a3 <= 0x284 )
    {
      if ( a3 == 644 )
        return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
      if ( a3 == 516 || a3 == 517 || a3 == 518 || a3 == 523 || a3 == 524 )
        goto LABEL_34;
      if ( a3 != 641 && a3 - 642 > 1 )
        goto LABEL_71;
      goto LABEL_57;
    }
    if ( a3 == 645 || a3 == 646 || a3 == 656 || a3 == 657 )
      return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
    if ( a3 != 772 )
    {
      if ( a3 == 794 )
      {
        CMVPEditControl::_OnEditThemeChanged((CMVPEditControl *)this, hWnd);
      }
      else if ( a3 == 1108 )
      {
        v18 = SendMessageW(this[44], 0x455u, 0LL, 0LL) == 0;
LABEL_42:
        if ( !v18 )
          return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hWnd, a3, (WPARAM)a4, lParam);
        goto LABEL_71;
      }
      goto LABEL_71;
    }
LABEL_41:
    v18 = (unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) == 0;
    goto LABEL_42;
  }
  if ( a3 == 515 )
    goto LABEL_34;
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        return CMVPEditControl::_OnEditKeyDown((CMVPEditControl *)this, (unsigned int)a4, lParam);
      case 2u:
        CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
        *((_DWORD *)this + 24) = SendMessageW(this[44], 0xB8u, 0LL, 0LL);
        RemoveWindowSubclass(hWnd, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
        this[44] = 0LL;
        break;
      case 5u:
        CMVPEditControl::_OnEditSize((CMVPEditControl *)this, hWnd, v12, v13, v20);
        break;
      case 7u:
        if ( ((_BYTE)this[87] & 8) == 0 )
        {
          v16 = (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
          v17 = 1LL;
          goto LABEL_22;
        }
        break;
      case 8u:
        if ( ((_BYTE)this[87] & 8) == 0 && a4 != (HFONT)this[43] )
        {
          v16 = (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
          v17 = 0LL;
LABEL_22:
          IUnknown_OnFocusChangeIS(this[1], v16, v17);
        }
        break;
      case 0x30u:
        v21 = SendMessageW(hWnd, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)this, a4);
        CMVPEditControl::_OnEditStyleChanged((CMVPEditControl *)this);
        v15 = DefSubclassProc(hWnd, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(hWnd, 0xB9u, v21, 0LL);
        return v15;
      case 0x31u:
        return (__int64)CPropertyControlBase::GetFont((CPropertyControlBase *)this, v11);
      case 0x87u:
        return 4LL;
      case 0xC7u:
        goto LABEL_41;
      default:
        break;
    }
LABEL_71:
    if ( !IsWindow(hWnd) )
      return a6;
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
          CMVPEditControl::_OnEditMouseMove(this);
          goto LABEL_71;
        }
        if ( a3 - 513 > 1 )
          goto LABEL_71;
LABEL_34:
        if ( (unsigned int)CMVPEditControl::_OnEditMouseButton(
                             (CMVPEditControl *)this,
                             a3,
                             v12,
                             (unsigned __int16)lParam,
                             WORD1(lParam)) )
          return 0LL;
        goto LABEL_71;
      }
      if ( a3 == 269 )
      {
        CMVPEditControl::_HidePromptText((CMVPEditControl *)this);
        return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
      }
LABEL_57:
      if ( a3 == 642 )
      {
        if ( a4 == (HFONT)5 )
        {
          *((_BYTE *)this + 696) |= 0x20u;
          CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
        }
        else if ( a4 == (HFONT)4 )
        {
          *((_BYTE *)this + 696) &= ~0x20u;
        }
      }
      return DefSubclassProc(hWnd, a3, (WPARAM)a4, lParam);
    }
    if ( a4 != (HFONT)8 || (lParam & 0x20000000) == 0 )
      goto LABEL_71;
    goto LABEL_41;
  }
  if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
    return DefSubclassProc(this[44], 0x102u, (WPARAM)a4, lParam);
  return v10;
}
