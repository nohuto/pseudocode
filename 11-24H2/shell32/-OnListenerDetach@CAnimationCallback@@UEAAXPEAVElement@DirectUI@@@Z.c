/*
 * XREFs of ?OnListenerDetach@CAnimationCallback@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035E980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAnimationCallback::OnListenerDetach(CAnimationCallback *this, struct DirectUI::Element *a2)
{
  *((_BYTE *)this + 16) = 1;
}
