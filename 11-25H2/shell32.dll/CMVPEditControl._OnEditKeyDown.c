/*
 * XREFs of ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callees:
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z
 *     DefSubclassProc
 */

LRESULT __fastcall CMVPEditControl::_OnEditKeyDown(CMVPEditControl *this, unsigned int a2, LPARAM a3)
{
  WPARAM v4; // rbp
  HWND v5; // rcx
  LRESULT v6; // rbx
  HWND v7; // rdx
  HWND v8; // rdx
  int v9; // r13d
  unsigned int KeyState; // r12d
  unsigned int v11; // r14d
  int v12; // r15d
  bool v14; // zf
  struct _charrange v16; // [rsp+70h] [rbp+8h] BYREF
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
    && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, v7, v4) )
  {
    goto LABEL_56;
  }
  v9 = 1;
  KeyState = (unsigned __int16)GetKeyState(17);
  v11 = (unsigned __int16)GetKeyState(18);
  v12 = (unsigned __int16)GetKeyState(16) >> 15;
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *((char *)this + 696) < 0 )
      {
        v16 = 0LL;
        CMVPEditControl::_GetPromptCharRange(this, &v16);
        if ( v16.cpMin > 0 )
        {
          CMVPEditControl::_HidePromptText(this);
        }
      }
      goto LABEL_30;
    case 'K':
      if ( KeyState < 0x8000 )
      {
        goto LABEL_55;
      }
      if ( v11 < 0x8000 )
      {
        return CMVPEditControl::_OnEditExpandKey(this, v12);
      }
      goto LABEL_31;
    case 'Y':
      if ( KeyState < 0x8000 )
      {
        goto LABEL_55;
      }
      if ( v11 < 0x8000 && SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
      {
        return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, 0x59uLL, lParam);
      }
      goto LABEL_31;
  }
  if ( (_DWORD)v4 != 90 )
  {
    if ( (_DWORD)v4 == 113 )
    {
      if ( KeyState < 0x8000 )
      {
        if ( v11 < 0x8000 )
        {
          v12 ^= 1u;
          return CMVPEditControl::_OnEditExpandKey(this, v12);
        }
        goto LABEL_55;
      }
      goto LABEL_31;
    }
LABEL_30:
    if ( KeyState < 0x8000 )
    {
      goto LABEL_55;
    }
    goto LABEL_31;
  }
  if ( KeyState < 0x8000 )
  {
    goto LABEL_55;
  }
  if ( v11 < 0x8000 && (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
  {
    return CMVPEditControl::_ProtectUndoRedoMessage(this, *((HWND *)this + 44), 0x100u, 0x5AuLL, lParam);
  }
LABEL_31:
  if ( v12 )
  {
    if ( v11 < 0x8000 )
    {
      if ( (_DWORD)v4 != 65 && (_DWORD)v4 != 76 && (_DWORD)v4 != 187 && (_DWORD)v4 != 188 )
      {
        v14 = (_DWORD)v4 == 190;
LABEL_51:
        if ( !v14 )
        {
          goto LABEL_53;
        }
      }
LABEL_52:
      v9 = 0;
LABEL_53:
      if ( (_DWORD)v4 == 187 )
      {
        return v6;
      }
      if ( !v9 )
      {
        goto LABEL_56;
      }
    }
  }
  else if ( v11 < 0x8000 )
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
      v14 = (_DWORD)v4 == 127;
      goto LABEL_51;
    }
    goto LABEL_52;
  }
LABEL_55:
  v6 = DefSubclassProc(*((HWND *)this + 44), 0x100u, v4, lParam);
LABEL_56:
  if ( (_DWORD)v4 == 13 || (_DWORD)v4 == 27 )
  {
    CPropertyControlBase::OnActiveKeyDown(this, v8, 9);
  }
  return v6;
}
