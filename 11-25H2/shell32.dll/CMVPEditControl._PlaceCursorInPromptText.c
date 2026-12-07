/*
 * XREFs of ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_PlaceCursorInPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v2.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v2);
}
