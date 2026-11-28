/*
 * XREFs of ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1800ED06C
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1800EC4D0 (-GetContentSize@CDisplayElement@@UEAA-AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z.c)
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1800ECB20 (-Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x1800ED1FC (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::_InitFont(CDisplayElement *this, HDC hdc, HFONT *a3, struct DirectUI::FontCache **a4)
{
  struct DirectUI::FontCache *FontCache; // rax
  __int64 v9; // rcx
  COLORREF ForegroundColor; // eax
  COLORREF v11; // ebx
  __int64 (__fastcall *v12)(struct DirectUI::FontCache *, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  HFONT v18; // rax
  DirectUI::Value *v19; // rcx
  __int64 v20; // rcx
  struct DirectUI::FontCache *v21; // [rsp+40h] [rbp-68h]
  struct DirectUI::Value *v22; // [rsp+48h] [rbp-60h] BYREF

  *a3 = 0LL;
  FontCache = (struct DirectUI::FontCache *)GetFontCache();
  v21 = FontCache;
  *a4 = FontCache;
  if ( FontCache )
  {
    v22 = 0LL;
    v12 = **(__int64 (__fastcall ***)(struct DirectUI::FontCache *, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))FontCache;
    FontQuality = DirectUI::Element::GetFontQuality(this);
    FontStyle = DirectUI::Element::GetFontStyle(this);
    FontWeight = DirectUI::Element::GetFontWeight(this);
    FontSize = DirectUI::Element::GetFontSize(this);
    FontFace = DirectUI::Element::GetFontFace(this, &v22);
    v18 = (HFONT)v12(v21, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v19 = v22;
    *a3 = v18;
    DirectUI::Value::Release(v19);
  }
  if ( *a3 )
  {
    v9 = *((_QWORD *)this + 28);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
  }
  ForegroundColor = DUI_GetForegroundColor(this);
  v11 = ForegroundColor;
  if ( ForegroundColor != -1879048193 )
  {
    SetTextColor(hdc, ForegroundColor);
    v20 = *((_QWORD *)this + 28);
    if ( v20 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, v11);
  }
  SetBkMode(hdc, 1);
}
