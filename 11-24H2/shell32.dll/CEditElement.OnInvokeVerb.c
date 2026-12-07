/*
 * XREFs of ?OnInvokeVerb@CEditElement@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 */

__int64 __fastcall CEditElement::OnInvokeVerb(CEditElement *this, const unsigned __int16 *a2)
{
  CEditElement::_PostTriggerEditEvent((__int64)this - 320, 6, a2);
  return 0LL;
}
