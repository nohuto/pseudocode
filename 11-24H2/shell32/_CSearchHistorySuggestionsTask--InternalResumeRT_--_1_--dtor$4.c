/*
 * XREFs of _CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor$4 @ 0x1805E7390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 144));
}
