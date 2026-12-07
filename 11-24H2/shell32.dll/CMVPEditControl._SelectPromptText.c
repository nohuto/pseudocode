/*
 * XREFs of ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_SelectPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v3.cpMin = v2.cpMax;
  v3.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v3);
}
