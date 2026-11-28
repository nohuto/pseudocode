/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18041E258
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18041C420 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x18009FB40 (DefSubclassProc.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041D300 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18041D5BC (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18041D6F4 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18041E190 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18041F604 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z @ 0x1804BCFB0 (-OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM a3)
{
  WPARAM v4; // rbp
  HWND v5; // rcx
  LRESULT v6; // rbx
  HWND v7; // rdx
  int v8; // r9d
  HWND v9; // rdx
  int v10; // r9d
  int v11; // r13d
  unsigned int KeyState; // r12d
  unsigned int v13; // r14d
  int v14; // r15d
  bool v16; // zf
  unsigned int v18; // [rsp+20h] [rbp-48h]
  struct _charrange v19; // [rsp+70h] [rbp+8h] BYREF
  LPARAM lParam; // [rsp+80h] [rbp+18h]

  lParam = a3;
  v4 = a2;
  v5 = (HWND)*((_QWORD *)this + 45);
  v6 = 0LL;
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, 0LL);
    SendMessageW(*((HWND *)this + 45), 0x401u, 0LL, 0LL);
    *((_BYTE *)this + 697) &= ~1u;
  }
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this)
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v7, v4, v8, v18) )
  {
    goto LABEL_56;
  }
  v11 = 1;
  KeyState = (unsigned __int16)GetKeyState(17);
  v13 = (unsigned __int16)GetKeyState(18);
  v14 = (unsigned __int16)GetKeyState(16) >> 15;
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 696) < 0 )
      {
        v19 = 0LL;
        CMVPEditControl::_GetPromptCharRange(this, &v19);
        if ( v19.cpMin > 0 )
          CMVPEditControl::_HidePromptText(this);
      }
      goto LABEL_30;
    case 'K':
      if ( KeyState < 0x8000 )
        goto LABEL_55;
      if ( v13 < 0x8000 )
        return CMVPEditControl::_OnEditExpandKey(this, v14);
      goto LABEL_31;
    case 'Y':
      if ( KeyState < 0x8000 )
        goto LABEL_55;
      if ( v13 < 0x8000 && SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
        return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, 0x59uLL, lParam);
      goto LABEL_31;
  }
  if ( (_DWORD)v4 != 90 )
  {
    if ( (_DWORD)v4 == 113 )
    {
      if ( KeyState < 0x8000 )
      {
        if ( v13 < 0x8000 )
        {
          v14 ^= 1u;
          return CMVPEditControl::_OnEditExpandKey(this, v14);
        }
        goto LABEL_55;
      }
      goto LABEL_31;
    }
LABEL_30:
    if ( KeyState < 0x8000 )
      goto LABEL_55;
    goto LABEL_31;
  }
  if ( KeyState < 0x8000 )
    goto LABEL_55;
  if ( v13 < 0x8000 && (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
    return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, 0x5AuLL, lParam);
LABEL_31:
  if ( v14 )
  {
    if ( v13 < 0x8000 )
    {
      if ( (_DWORD)v4 != 65 && (_DWORD)v4 != 76 && (_DWORD)v4 != 187 && (_DWORD)v4 != 188 )
      {
        v16 = (_DWORD)v4 == 190;
LABEL_51:
        if ( !v16 )
          goto LABEL_53;
      }
LABEL_52:
      v11 = 0;
LABEL_53:
      if ( (_DWORD)v4 == 187 )
        return v6;
      if ( !v11 )
        goto LABEL_56;
    }
  }
  else if ( v13 < 0x8000 )
  {
    if ( (unsigned int)v4 <= 0x45 )
    {
      if ( (_DWORD)v4 != 69
        && (_DWORD)v4 != 8
        && (_DWORD)v4 != 46
        && (_DWORD)v4 != 49
        && (_DWORD)v4 != 50
        && (_DWORD)v4 != 53 )
      {
        goto LABEL_55;
      }
      goto LABEL_52;
    }
    if ( (_DWORD)v4 != 74 && (_DWORD)v4 != 76 && (_DWORD)v4 != 82 )
    {
      v16 = (_DWORD)v4 == 127;
      goto LABEL_51;
    }
    goto LABEL_52;
  }
LABEL_55:
  v6 = DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
LABEL_56:
  if ( (_DWORD)v4 == 13 || (_DWORD)v4 == 27 )
    CPropertyControlBase::OnActiveKeyDown(this, v9, 9u, v10, v18);
  return v6;
}
