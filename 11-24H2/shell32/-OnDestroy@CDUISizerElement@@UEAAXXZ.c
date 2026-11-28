/*
 * XREFs of ?OnDestroy@CDUISizerElement@@UEAAXXZ @ 0x18013A640
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x18013A7C4 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 */

void __fastcall CDUISizerElement::OnDestroy(CDUISizerElement *this)
{
  CDUISizerElement::_StopListening(this);
  DirectUI::Element::OnDestroy(this);
}
