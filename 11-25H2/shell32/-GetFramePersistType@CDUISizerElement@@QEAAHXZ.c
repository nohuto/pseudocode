/*
 * XREFs of ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x1802280C4
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800ADA9C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180131C8C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetFramePersistType(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_18062C7F8, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
