/*
 * XREFs of ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180167D00
 * Callers:
 *     <none>
 * Callees:
 *     ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___ @ 0x180167DF0 (ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349___.c)
 *     ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14___ @ 0x1804A1430 (ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14___.c)
 */

void __fastcall CheckButton::OnPropertyChanged(
        CheckButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::KeyFocusedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    if ( DirectUI::Value::GetBool(a4) || !DirectUI::Value::GetBool(a5) )
    {
      if ( DirectUI::Value::GetBool(a4) && !DirectUI::Value::GetBool(a5) )
        ElementWalkChildren__lambda_58e9c7be8c3c64e240d37f9ea2650a14_(this);
    }
    else
    {
      ElementWalkChildren__lambda_2e89f45e9a6b3b5c92ba8d8605048349_(this);
    }
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
