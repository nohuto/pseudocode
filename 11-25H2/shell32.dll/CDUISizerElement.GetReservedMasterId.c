/*
 * XREFs of ?GetReservedMasterId@CDUISizerElement@@QEAAGXZ
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetReservedMasterId(CDUISizerElement *this)
{
  __int64 Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180616A98, 2LL, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
