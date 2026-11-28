/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18014E390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Selected; // al

  if ( a2 == DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 && !DirectUI::Value::GetBool(a5)
    || a2 == DirectUI::Element::SelectedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    Selected = DirectUI::Element::GetSelected(this);
    DirectUI::Button::SetPressed(this, Selected);
  }
  Button3d::OnPropertyChanged(this, a2, a3, a4, a5);
}
