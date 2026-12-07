/*
 * XREFs of _Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1exception_ptr@std@@QEAA@XZ
 */

void __fastcall Concurrency::details::_ExceptionHolder::_ExceptionHolder_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::exception_ptr::~exception_ptr((std::exception_ptr *)(*(_QWORD *)(a2 + 48) + 8LL));
}
