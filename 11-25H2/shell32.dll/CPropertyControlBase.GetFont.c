/*
 * XREFs of ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z
 *     ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 * Callees:
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ
 */

HWND __fastcall CPropertyControlBase::GetFont(CPropertyControlBase *this, HFONT a2)
{
  HWND result; // rax
  HWND v4; // rcx

  result = (HWND)*((_QWORD *)this + 28);
  if ( !result )
  {
    v4 = (HWND)*((_QWORD *)this + 13);
    if ( !v4 )
    {
      return CPropertyControlBase::_GetSystemFont((HWND *)this);
    }
    result = (HWND)SendMessageW(v4, 0x31u, 0LL, 0LL);
    if ( !result )
    {
      return CPropertyControlBase::_GetSystemFont((HWND *)this);
    }
  }
  return result;
}
