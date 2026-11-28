/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180054040
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800541B4 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x1800549D8 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804936C4 (-UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( this[28] )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_180610858 && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( a2 == DirectUI::Element::MouseFocusedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && !*((_DWORD *)this + 54) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
      InvalidateGadget(DisplayNode);
    }
    else if ( a2 == DirectUI::Element::DirectionProp() && (*((_DWORD *)a2 + 2) & 3) == a3
           || a2 == DirectUI::Element::ContentAlignProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    }
    else if ( a2 == DirectUI::Element::FontStyleProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      UpdatePropertyFontFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    }
  }
  DirectUI::Button::OnPropertyChanged((DirectUI::Button *)this, a2, a3, a4, a5);
}
