/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 DisplayNode; // rax

  if ( this[28] )
  {
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_180604BF8 && (*((_DWORD *)a2 + 2) & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( a2 == DirectUI::Element::MouseFocusedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && !*((_DWORD *)this + 54) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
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
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
