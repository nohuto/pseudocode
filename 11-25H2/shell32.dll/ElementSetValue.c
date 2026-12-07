/*
 * XREFs of ElementSetValue
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     <none>
 */

void __fastcall ElementSetValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 Value; // rbx

  if ( a1 )
  {
    Value = a3;
    if ( a3 )
    {
      DirectUI::Value::AddRef(a3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(a4, a2, 2LL, 0LL);
    }
    DirectUI::Element::SetValue(a1, a2, 1LL, Value);
    DirectUI::Value::Release(Value);
  }
}
