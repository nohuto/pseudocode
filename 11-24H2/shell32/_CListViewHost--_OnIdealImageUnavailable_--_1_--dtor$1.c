/*
 * XREFs of _CListViewHost::_OnIdealImageUnavailable_::_1_::dtor$1 @ 0x1805E82F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::_OnIdealImageUnavailable_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 64));
}
