/*
 * XREFs of ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_ShowPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 */

void __fastcall CMVPEditControl::_ReplaceSel(HWND *this, const unsigned __int16 *a2, int a3)
{
  WPARAM v3; // rsi
  const unsigned __int16 *v4; // rdi

  v3 = a3;
  v4 = a2;
  if ( !a2 )
  {
    v4 = &pszStart;
  }
  if ( (int)CMVPEditControl::_ReplaceSelInSnapshot((CMVPEditControl *)this, v4) >= 0 )
  {
    SendMessageW(this[44], 0xC2u, v3, (LPARAM)v4);
  }
  CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)this);
}
