/*
 * XREFs of _CreateStatusBarPropertyStore_::_1_::dtor$5 @ 0x1805E9391
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateStatusBarPropertyStore_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 112) + 32LL));
}
