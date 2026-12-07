/*
 * XREFs of ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 */

void __fastcall SelectorButton::OnPropertyChanged(
        SelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rdx

  if ( a2 == DirectUI::Button::PressedProp()
    && (*((_DWORD *)a2 + 2) & 3) == a3
    && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
    || a2 == DirectUI::Element::SelectedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    LOBYTE(v9) = DirectUI::Element::GetSelected((__int64)this);
    DirectUI::Button::SetPressed((__int64)this, v9);
  }
  Button3d::OnPropertyChanged(this, a2, a3, a4, a5);
}
