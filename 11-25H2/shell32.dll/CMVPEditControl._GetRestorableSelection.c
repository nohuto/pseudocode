/*
 * XREFs of ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_GetRestorableSelection(HWND *this, struct _charrange *a2)
{
  LONG cpMax; // eax
  HWND v5; // rcx
  LONG v6; // ecx
  WPARAM wParam; // [rsp+20h] [rbp-18h] BYREF

  CMVPEditControl::_GetCharacterSelRange(this, a2);
  cpMax = a2->cpMax;
  if ( cpMax == -1 )
  {
    cpMax = GetWindowTextLengthW(this[44]);
    a2->cpMax = cpMax;
  }
  if ( a2->cpMin != cpMax )
  {
    SendMessageW(this[44], 0xB1u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v5 = this[44];
    LODWORD(wParam) = 0;
    SendMessageW(v5, 0xB0u, (WPARAM)&wParam, 0LL);
    v6 = wParam;
    if ( (_DWORD)wParam == a2->cpMin )
    {
      a2->cpMin = a2->cpMax;
      a2->cpMax = v6;
    }
    SendMessageW(this[44], 0x437u, 0LL, (LPARAM)a2);
  }
}
