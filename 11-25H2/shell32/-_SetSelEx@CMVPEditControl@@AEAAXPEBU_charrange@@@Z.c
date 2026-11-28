/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18041FED4
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18041AFC0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18041B210 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18041B320 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ @ 0x18041BEE0 (-_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18041C8B8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18041D5BC (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z @ 0x18041E0E4 (-_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z.c)
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18041E190 (-_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x18041E858 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z @ 0x18041EA10 (-_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z.c)
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ @ 0x18041F4CC (-_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18041F67C (-_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z.c)
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z @ 0x18041F9FC (-_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18041FE74 (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x180420170 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x1804202A4 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMVPEditControl::_SetSelEx(CMVPEditControl *this, const struct _charrange *a2)
{
  int v2; // edi
  LONG *p_cpMax; // rcx
  HWND v6; // rcx
  LONG WindowTextLengthW; // eax
  LONG cpMin; // eax
  HWND v9; // rcx
  int v10; // edi
  HWND v11; // rcx

  v2 = 0;
  p_cpMax = &a2->cpMax;
  if ( a2->cpMin || *p_cpMax != -1 )
  {
    cpMin = *p_cpMax;
    if ( a2->cpMin < *p_cpMax )
      cpMin = a2->cpMin;
    *((_DWORD *)this + 146) = cpMin;
    WindowTextLengthW = a2->cpMin;
    if ( a2->cpMin <= *p_cpMax )
      WindowTextLengthW = *p_cpMax;
  }
  else
  {
    v6 = (HWND)*((_QWORD *)this + 44);
    *((_DWORD *)this + 146) = 0;
    WindowTextLengthW = GetWindowTextLengthW(v6);
  }
  *((_DWORD *)this + 147) = WindowTextLengthW;
  v9 = (HWND)*((_QWORD *)this + 44);
  if ( *((int *)this + 146) >= 0 )
    v2 = *((_DWORD *)this + 146);
  *((_DWORD *)this + 146) = v2;
  v10 = *((_DWORD *)this + 147);
  if ( GetWindowTextLengthW(v9) < v10 )
    v10 = GetWindowTextLengthW(*((HWND *)this + 44));
  v11 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 147) = v10;
  SendMessageW(v11, 0x437u, 0LL, (LPARAM)a2);
}
