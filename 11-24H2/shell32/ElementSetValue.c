/*
 * XREFs of ElementSetValue @ 0x180496AD0
 * Callers:
 *     ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801D4D90 (-OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804974B0 (-OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ElementSetValue(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        DirectUI::Value *a3,
        DirectUI::Element *a4)
{
  struct DirectUI::Value *Value; // rbx

  if ( a1 )
  {
    Value = a3;
    if ( a3 )
      DirectUI::Value::AddRef(a3);
    else
      Value = DirectUI::Element::GetValue(a4, a2, 2, 0LL);
    DirectUI::Element::SetValue(a1, a2, 1, Value);
    DirectUI::Value::Release(Value);
  }
}
