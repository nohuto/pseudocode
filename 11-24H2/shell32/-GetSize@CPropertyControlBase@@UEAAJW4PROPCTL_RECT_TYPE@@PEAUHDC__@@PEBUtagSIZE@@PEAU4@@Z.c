/*
 * XREFs of ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180125190
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18040CE90 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18040CF80 (-GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180039FB0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180125564 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180125670 (-v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, WCHAR *a3, LONG *a4, int *a5)
{
  LONG v6; // r12d
  LONG v7; // r14d
  __int64 v8; // rsi
  int v9; // eax
  COLORREF v10; // edx
  COLORREF v11; // eax
  HFONT Font; // rdx
  HGDIOBJ v13; // r13
  __int64 (__fastcall *v14)(CIconListControl *, const WCHAR *, LPRECT, int, int); // rax
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  void *v20; // rcx
  int v21; // [rsp+30h] [rbp-30h]
  COLORREF color; // [rsp+34h] [rbp-2Ch]
  int mode; // [rsp+38h] [rbp-28h]
  COLORREF pColor; // [rsp+3Ch] [rbp-24h] BYREF
  struct tagRECT rcDst; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 <= 1 && a3 )
  {
    if ( a4 )
    {
      v6 = *a4;
      v7 = a4[1];
      v21 = *a4;
    }
    else
    {
      v7 = 0x7FFFFFFF;
      v6 = 0x7FFFFFFF;
      v21 = 0x7FFFFFFF;
    }
    v8 = a1 - 64;
    *(_QWORD *)&rcDst.left = 0LL;
    rcDst.right = v6;
    rcDst.bottom = v7;
    v9 = SetBkMode((HDC)a3, 1);
    v10 = *(_DWORD *)(v8 + 192);
    mode = v9;
    pColor = v10;
    if ( v10 == -1879048193 )
    {
      v20 = *(void **)(v8 + 160);
      if ( v20 && GetThemeColor(v20, 1, (*(_DWORD *)(v8 + 144) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
      {
        v10 = pColor;
      }
      else
      {
        v10 = 0;
        pColor = 0;
      }
    }
    v11 = SetTextColor((HDC)a3, v10);
    Font = *(HFONT *)(v8 + 224);
    color = v11;
    if ( !Font )
      Font = CPropertyControlBase::GetFont((CPropertyControlBase *)v8, 0LL);
    v13 = SelectObject((HDC)a3, Font);
    v14 = *(__int64 (__fastcall **)(CIconListControl *, const WCHAR *, LPRECT, int, int))(*(_QWORD *)v8 + 80LL);
    if ( v14 == CIconListControl::v_DrawContent )
    {
      v15 = CIconListControl::v_DrawContent((CIconListControl *)v8, a3, &rcDst, 0, 1);
    }
    else if ( (char *)v14 == (char *)CMVPEditControl::v_DrawContent )
    {
      v15 = CMVPEditControl::v_DrawContent((CMVPEditControl *)v8, (HDC)a3, &rcDst, 0, 1);
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64, WCHAR *, struct tagRECT *, _QWORD))v14)(v8, a3, &rcDst, 0LL);
    }
    v16 = v15;
    SelectObject((HDC)a3, v13);
    SetTextColor((HDC)a3, color);
    SetBkMode((HDC)a3, mode);
    if ( v16 >= 0 )
    {
      v17 = rcDst.right - rcDst.left;
      if ( rcDst.right - rcDst.left >= v6 )
        v17 = v21;
      *a5 = v17;
      v18 = rcDst.bottom - rcDst.top;
      if ( rcDst.bottom - rcDst.top >= v7 )
        v18 = v7;
      v16 = 0;
      a5[1] = v18;
    }
  }
  else
  {
    *(_QWORD *)a5 = 0LL;
    return 1;
  }
  return (unsigned int)v16;
}
