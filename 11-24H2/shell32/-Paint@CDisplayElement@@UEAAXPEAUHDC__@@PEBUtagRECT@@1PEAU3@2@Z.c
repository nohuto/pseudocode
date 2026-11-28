/*
 * XREFs of ?Paint@CDisplayElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1800ECB20
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800ECEE4 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z @ 0x1800ECF68 (-GetPosFlagsFromElement@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x1800ED020 (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1800ED06C (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x1801B8914 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDisplayElement::Paint(
        struct IPropertyControlBase **this,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  unsigned int v7; // r14d
  HGDIOBJ v8; // r12
  struct IPropertyControlBase *v9; // rdi
  void (__fastcall *v10)(struct IPropertyControlBase *, _QWORD, __int64); // rbx
  bool IsRTL; // al
  DirectUI::Value *Value; // rdi
  int PosFlagsFromElement; // eax
  UINT format; // r14d
  COLORREF TextColor; // ebx
  const unsigned __int16 *String; // rax
  const WCHAR *v17; // rax
  HDC v18; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::FontCache *v20; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  rc = 0LL;
  DirectUI::Element::Paint((DirectUI::Element *)this, hdc, a3, a4, a5, &rc);
  v7 = 0;
  h = 0LL;
  v20 = 0LL;
  CDisplayElement::_InitFont((CDisplayElement *)this, hdc, (HFONT *)&h, &v20);
  v8 = SelectObject(hdc, h);
  if ( this[28] )
  {
    if ( !*((_DWORD *)this + 54) && DirectUI::Element::GetMouseFocused((DirectUI::Element *)this) )
      v7 = 2;
    v9 = this[28];
    v10 = *(void (__fastcall **)(struct IPropertyControlBase *, _QWORD, __int64))(*(_QWORD *)v9 + 72LL);
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
    v10(v9, (unsigned __int8)IsRTL << 9, 512LL);
    UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    (*(void (__fastcall **)(struct IPropertyControlBase *, HDC, tagRECT *, _QWORD))(*(_QWORD *)this[28] + 136LL))(
      this[28],
      hdc,
      &rc,
      v7);
  }
  else
  {
    Value = DirectUI::Element::GetValue((DirectUI::Element *)this, DirectUI::Element::ContentProp, 2, 0LL);
    if ( DirectUI::Value::GetType(Value) == 5 )
    {
      PosFlagsFromElement = GetPosFlagsFromElement((struct DirectUI::Element *)this);
      format = PropCtrlToDrawTextFlags(PosFlagsFromElement, hdc) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((DirectUI::Element *)this) & 8) != 0 )
      {
        TextColor = GetTextColor(hdc);
        String = DirectUI::Value::GetString(Value);
        DUIDrawShadowText(hdc, String, 0xFFFFFFFFLL, &rc, format, TextColor);
      }
      else
      {
        v17 = DirectUI::Value::GetString(Value);
        DrawTextW(hdc, v17, -1, &rc, format);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(hdc, v8);
  CDisplayElement::_UninitFont((CDisplayElement *)this, v18, (HFONT)h, v20);
}
