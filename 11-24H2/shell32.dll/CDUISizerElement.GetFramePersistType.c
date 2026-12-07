/*
 * XREFs of ?GetFramePersistType@CDUISizerElement@@QEAAHXZ
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetFramePersistType(CDUISizerElement *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180615D98, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
