/*
 * XREFs of ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMVPEditControl::_HidePromptText(CMVPEditControl *this)
{
  char v2; // bp
  CMVPEditControl *v3; // rcx
  HWND v4; // rdi
  unsigned int v5; // ebx
  struct _charrange v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h]
  _charrange v8; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 79) )
  {
    v2 = *((_BYTE *)this + 696);
    if ( v2 < 0 )
    {
      *((_BYTE *)this + 696) = v2 | 2;
      v8 = 0LL;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v8);
      v6 = 0LL;
      CMVPEditControl::_GetPromptCharRange(this, &v6);
      CMVPEditControl::_AdjustPosition(v3, &v8, v6.cpMin, v6.cpMax, 0);
      v4 = (HWND)*((_QWORD *)this + 44);
      v6 = (struct _charrange)v4;
      v5 = SendMessageW(v4, 0xB8u, 0LL, 0LL);
      v7 = v5;
      CMVPEditControl::_SelectPromptText(this);
      CMVPEditControl::_ReplaceSel((HWND *)this, &pszStart, 0);
      CMVPEditControl::_SetSelEx(this, &v8);
      *((_BYTE *)this + 696) = *((_BYTE *)this + 696) & 0x7F ^ (v2 ^ *((_BYTE *)this + 696) & 0x7F) & 2;
      SendMessageW(v4, 0xB9u, v5, 0LL);
    }
  }
}
