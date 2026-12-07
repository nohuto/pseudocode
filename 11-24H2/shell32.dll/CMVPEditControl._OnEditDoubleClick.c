/*
 * XREFs of ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 * Callers:
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 * Callees:
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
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
    CMVPEditControl::_ExpandSelectedTokens(this);
    v7 = this[44];
    lParam = __PAIR64__(a3, a2);
    v10.cpMin = SendMessageW(v7, 0xD7u, 0LL, (LPARAM)&lParam);
    v10.cpMax = v10.cpMin;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v10);
    return 1;
  }
  return v4;
}
