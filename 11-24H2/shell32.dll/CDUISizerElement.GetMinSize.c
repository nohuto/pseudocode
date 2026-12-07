/*
 * XREFs of ?GetMinSize@CDUISizerElement@@QEAAHXZ
 * Callers:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetMinSize(CDUISizerElement *this)
{
  __int64 Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180602BE0, 2LL, 0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
