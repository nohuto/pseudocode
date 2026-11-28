/*
 * XREFs of _CAutoWaitCursor::CAutoWaitCursor_::_1_::dtor$0 @ 0x1805E8AB2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAutoWaitCursor::CAutoWaitCursor_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(*(CSafeServiceSite ***)(a2 + 32));
}
