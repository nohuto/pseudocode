/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_37_::_lambda_2__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x1801D8E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_37_::_lambda_2__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
