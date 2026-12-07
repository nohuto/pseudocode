/*
 * XREFs of ?_SyncEditControlProps@CMetadataElement@@AEAAXXZ
 * Callers:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     ?OnPropertyChanged@CMetadataElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     <none>
 */

void __fastcall CMetadataElement::_SyncEditControlProps(CMetadataElement *this)
{
  __int64 v1; // rsi
  __int64 Value; // rdi
  __int64 String; // rax
  __int64 v4; // rax
  __int64 v5; // rbx

  v1 = *((_QWORD *)this + 31);
  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180620D28, 2LL, 0LL);
  String = DirectUI::Value::GetString(Value);
  v4 = DirectUI::Value::CreateString(String, 0LL);
  v5 = v4;
  if ( v4 )
  {
    DirectUI::Element::SetValue(v1, (__int64)&off_180639318, 1LL, v4);
    DirectUI::Value::Release(v5);
  }
  DirectUI::Value::Release(Value);
}
