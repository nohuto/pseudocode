/*
 * XREFs of ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x18041E0E4
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x18041E544 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18041C8B8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041D4C8 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18041FED4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditDoubleClick(HWND *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  HWND v7; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF
  struct _charrange v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  lParam = 0LL;
  CMVPEditControl::_GetTokenSelRange(this, (struct _charrange *)&lParam);
  if ( (_DWORD)lParam != HIDWORD(lParam) )
  {
    CMVPEditControl::_ExpandSelectedTokens((CMVPEditControl *)this);
    v7 = this[44];
    lParam = __PAIR64__(a3, a2);
    v10.cpMin = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&lParam);
    v10.cpMax = v10.cpMin;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v10);
    return 1;
  }
  return v4;
}
