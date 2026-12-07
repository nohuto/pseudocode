/*
 * XREFs of ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z
 * Callers:
 *     ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 *     ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callees:
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDisplayElement::_InitFont(CDisplayElement *this, HDC hdc, HFONT *a3, struct DirectUI::FontCache **a4)
{
  struct DirectUI::FontCache *FontCache; // rax
  __int64 v9; // rcx
  COLORREF ForegroundColor; // eax
  COLORREF v11; // ebx
  __int64 (__fastcall *v12)(struct DirectUI::FontCache *, __int64, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  __int64 FontFace; // rax
  HFONT v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  struct DirectUI::FontCache *v21; // [rsp+40h] [rbp-68h]
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF

  *a3 = 0LL;
  FontCache = (struct DirectUI::FontCache *)GetFontCache();
  v21 = FontCache;
  *a4 = FontCache;
  if ( FontCache )
  {
    v22 = 0LL;
    v12 = **(__int64 (__fastcall ***)(struct DirectUI::FontCache *, __int64, _QWORD, _QWORD, int, int, _DWORD))FontCache;
    FontQuality = DirectUI::Element::GetFontQuality((__int64)this);
    FontStyle = DirectUI::Element::GetFontStyle((__int64)this);
    FontWeight = DirectUI::Element::GetFontWeight((__int64)this);
    FontSize = DirectUI::Element::GetFontSize((__int64)this);
    FontFace = DirectUI::Element::GetFontFace((__int64)this, (__int64)&v22);
    v18 = (HFONT)v12(v21, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
    v19 = v22;
    *a3 = v18;
    DirectUI::Value::Release(v19);
  }
  if ( *a3 )
  {
    v9 = *((_QWORD *)this + 28);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
    }
  }
  ForegroundColor = DUI_GetForegroundColor(this);
  v11 = ForegroundColor;
  if ( ForegroundColor != -1879048193 )
  {
    SetTextColor(hdc, ForegroundColor);
    v20 = *((_QWORD *)this + 28);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, v11);
    }
  }
  SetBkMode(hdc, 1);
}
