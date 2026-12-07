/*
 * XREFs of ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 * Callers:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 *     ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_OnOuterCommand@CMVPEditControl@@AEAA_JPEAUHWND__@@H0I@Z
 *     ?_PlaceCursorInPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?_ReplaceTextAndRestoreSelection@CMVPEditControl@@AEAAXJJPEBG@Z
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z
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
    {
      cpMin = a2->cpMin;
    }
    *((_DWORD *)this + 146) = cpMin;
    WindowTextLengthW = a2->cpMin;
    if ( a2->cpMin <= *p_cpMax )
    {
      WindowTextLengthW = *p_cpMax;
    }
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
  {
    v2 = *((_DWORD *)this + 146);
  }
  *((_DWORD *)this + 146) = v2;
  v10 = *((_DWORD *)this + 147);
  if ( GetWindowTextLengthW(v9) < v10 )
  {
    v10 = GetWindowTextLengthW(*((HWND *)this + 44));
  }
  v11 = (HWND)*((_QWORD *)this + 44);
  *((_DWORD *)this + 147) = v10;
  SendMessageW(v11, 0x437u, 0LL, (LPARAM)a2);
}
