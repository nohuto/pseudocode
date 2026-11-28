/*
 * XREFs of ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18041C8B8
 * Callers:
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x18041E0E4 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18041E190 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18041EA10 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x180419D14 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z @ 0x180419EA0 (-DestroyCallback@-$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z.c)
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x18041C310 (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z @ 0x18041C95C (-_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV-$CDSA@UMVPTOKENDATA@@@@@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041CCF8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18041FED4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_ExpandSelectedTokens(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-18h] BYREF

  v3 = 0LL;
  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  v2 = 0LL;
  if ( CDSA_Base<MVPTOKENDATA>::Create((HDSA *)&v2, 5) )
  {
    if ( (int)CMVPEditControl::_FillDSAFromSelection(this, &v3, &v2) >= 0 )
      CMVPEditControl::_DropTokens(this, (HDSA *)&v2, 0);
    CDSA_Base<MVPTOKENDATA>::DestroyCallback((struct _DSA **)&v2);
  }
  v2.cpMin = v3.cpMin;
  v2.cpMax = v3.cpMin;
  CMVPEditControl::_SetSelEx(this, &v2);
}
