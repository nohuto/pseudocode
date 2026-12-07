/*
 * XREFs of ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 * Callees:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z
 *     ?DestroyCallback@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAXP6AHPEAUMVPTOKENDATA@@PEAX@Z1@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_ExpandSelectedTokens(HWND *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-18h] BYREF

  v3 = 0LL;
  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  v2 = 0LL;
  if ( CDSA_Base<MVPTOKENDATA>::Create((HDSA *)&v2, 5) )
  {
    if ( (int)CMVPEditControl::_FillDSAFromSelection((__int64)this, &v3, (HDSA *)&v2) >= 0 )
    {
      CMVPEditControl::_DropTokens((CMVPEditControl *)this, (HDSA *)&v2, 0);
    }
    CDSA_Base<MVPTOKENDATA>::DestroyCallback((struct _DSA **)&v2);
  }
  v2.cpMin = v3.cpMin;
  v2.cpMax = v3.cpMin;
  CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v2);
}
