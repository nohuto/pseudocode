/*
 * XREFs of ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180415048
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180414978 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x180415B2C (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x180415C64 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x1804169B0 (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180414878 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z @ 0x180414FE0 (-_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z.c)
 */

void __fastcall CMVPEditControl::_GetTokenSelRange(HWND *this, struct _charrange *a2)
{
  LONG TokenAfter; // eax
  LONG cpMax; // edx
  struct _charrange v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  CMVPEditControl::_GetCharacterSelRange(this, &v6);
  TokenAfter = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, v6.cpMin);
  cpMax = v6.cpMax;
  a2->cpMin = TokenAfter;
  a2->cpMax = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, cpMax);
}
