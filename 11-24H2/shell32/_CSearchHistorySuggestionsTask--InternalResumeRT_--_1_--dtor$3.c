/*
 * XREFs of _CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor$3 @ 0x1805E782C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a2 + 152));
}
