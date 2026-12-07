/*
 * XREFs of ?GetTargetId@CDUISizerElement@@QEAAGXZ
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDUISizerElement::GetTargetId(CDUISizerElement *this)
{
  __int64 Value; // rdi
  unsigned __int16 Atom; // bx

  Value = DirectUI::Element::GetValue((__int64)this, (__int64)&off_180602F28, 2LL, 0LL);
  Atom = DirectUI::Value::GetAtom(Value);
  DirectUI::Value::Release(Value);
  return Atom;
}
