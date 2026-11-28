/*
 * XREFs of ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801B91B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C00E8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CSplitButton::OnListenedPropertyChanged(
        CSplitButton *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  DirectUI::Button *Descendent; // rbx
  bool Bool; // al

  if ( *((_DWORD *)this + 2) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Button::PressedProp) )
  {
    v8 = StrToID(L"ActionButton");
    if ( a2 == DirectUI::Element::FindDescendent((CSplitButton *)((char *)this - 224), v8) )
    {
      v9 = StrToID(L"SplitMenuButton");
      Descendent = DirectUI::Element::FindDescendent((CSplitButton *)((char *)this - 224), v9);
      Bool = DirectUI::Value::GetBool(a6);
      DirectUI::Button::SetPressed(Descendent, Bool);
    }
  }
}
