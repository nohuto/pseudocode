/*
 * XREFs of ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ
 *     ?OnDestroy@CMVPEditControl@@UEAAJH@Z
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_NeedsDelimiter@CMVPEditControl@@AEAAHJJ@Z
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     __security_check_cookie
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
    {
      goto LABEL_9;
    }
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
