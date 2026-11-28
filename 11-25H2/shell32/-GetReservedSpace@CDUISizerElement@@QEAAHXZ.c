/*
 * XREFs of ?GetReservedSpace@CDUISizerElement@@QEAAHXZ @ 0x18005E090
 * Callers:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18005DF68 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetReservedSpace(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806144E0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
