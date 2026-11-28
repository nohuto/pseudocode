/*
 * XREFs of ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804206C8
 * Callers:
 *     ?OnDestroy@CMVPEditControl@@UEAAJH@Z @ 0x18041AF40 (-OnDestroy@CMVPEditControl@@UEAAJH@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18041DFAC (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x18041EB48 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x18042061C (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041CCF8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x18041D24C (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041D300 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18041D5BC (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z @ 0x18041DED8 (-_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18041F4CC (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ @ 0x18041FFAC (-_ShowPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180420570 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

void __fastcall CMVPEditControl::_UpdatePromptString(HWND *this)
{
  int WindowTextLengthW; // eax
  struct _charrange v3; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v4; // [rsp+28h] [rbp-18h] BYREF

  if ( this[79] )
  {
    CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
    if ( *((char *)this + 696) < 0 )
      goto LABEL_9;
    v4 = 0LL;
    CMVPEditControl::_GetCharacterSelRange(this, &v4);
    if ( v4.cpMax == v4.cpMin )
    {
      WindowTextLengthW = GetWindowTextLengthW(this[44]);
      if ( WindowTextLengthW == v4.cpMax )
      {
        CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v4.cpMin, &v4);
        if ( v4.cpMin == v4.cpMax
          || !(unsigned int)CMVPEditControl::_NeedsDelimiter((CMVPEditControl *)this, v4.cpMin, v4.cpMax) )
        {
          CMVPEditControl::_ShowPromptText((CMVPEditControl *)this);
        }
      }
    }
    if ( *((char *)this + 696) < 0 )
    {
LABEL_9:
      v4 = 0LL;
      CMVPEditControl::_GetCharacterSelRange(this, &v4);
      v3 = 0LL;
      CMVPEditControl::_GetPromptCharRange((CMVPEditControl *)this, &v3);
      if ( v4.cpMax < v3.cpMin || v4.cpMin < v3.cpMin )
      {
        CMVPEditControl::_HidePromptText((CMVPEditControl *)this);
      }
      else if ( v4.cpMin > v3.cpMin || v4.cpMax > v3.cpMin )
      {
        CMVPEditControl::_PlaceCursorInPromptText((CMVPEditControl *)this);
      }
    }
  }
}
