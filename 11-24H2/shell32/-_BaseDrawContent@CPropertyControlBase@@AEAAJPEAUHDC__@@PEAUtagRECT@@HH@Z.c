/*
 * XREFs of ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801253B0
 * Callers:
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z @ 0x1804B17C0 (-GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B2F80 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1804B3740 (-v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180039FB0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180125564 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180125670 (-v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::_BaseDrawContent(
        CPropertyControlBase *this,
        WCHAR *a2,
        LPRECT lprcDst,
        unsigned int a4,
        int a5)
{
  int v9; // eax
  COLORREF v10; // edx
  int v11; // r12d
  COLORREF v12; // eax
  HFONT Font; // rdx
  COLORREF v14; // r15d
  HGDIOBJ v15; // rsi
  __int64 (__fastcall *v16)(CIconListControl *, const WCHAR *, LPRECT, int, int); // rax
  int v17; // eax
  unsigned int v18; // edi
  void *v20; // r10
  COLORREF pColor; // [rsp+30h] [rbp-48h] BYREF

  v9 = SetBkMode((HDC)a2, 1);
  v10 = *((_DWORD *)this + 48);
  v11 = v9;
  pColor = v10;
  if ( v10 == -1879048193 )
  {
    v20 = (void *)*((_QWORD *)this + 20);
    if ( v20 && GetThemeColor(v20, 1, (*((_DWORD *)this + 36) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
    {
      v10 = pColor;
    }
    else
    {
      v10 = 0;
      pColor = 0;
    }
  }
  v12 = SetTextColor((HDC)a2, v10);
  Font = (HFONT)*((_QWORD *)this + 28);
  v14 = v12;
  if ( !Font )
    Font = CPropertyControlBase::GetFont(this, 0LL);
  v15 = SelectObject((HDC)a2, Font);
  v16 = *(__int64 (__fastcall **)(CIconListControl *, const WCHAR *, LPRECT, int, int))(*(_QWORD *)this + 80LL);
  if ( v16 == CIconListControl::v_DrawContent )
  {
    v17 = CIconListControl::v_DrawContent(this, a2, lprcDst, a4, a5);
  }
  else if ( (char *)v16 == (char *)CMVPEditControl::v_DrawContent )
  {
    v17 = CMVPEditControl::v_DrawContent(this, (HDC)a2, lprcDst, a4, a5);
  }
  else
  {
    v17 = v16(this, a2, lprcDst, a4, a5);
  }
  v18 = v17;
  SelectObject((HDC)a2, v15);
  SetTextColor((HDC)a2, v14);
  SetBkMode((HDC)a2, v11);
  return v18;
}
