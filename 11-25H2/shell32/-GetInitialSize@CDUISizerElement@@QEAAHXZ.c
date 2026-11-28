/*
 * XREFs of ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x1800ADD74
 * Callers:
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E170 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1800ADA9C (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18019B958 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetInitialSize(CDUISizerElement *this)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_1806168A0, 2, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
