/*
 * XREFs of ??0?$com_ptr_t@VGamingPosturePositioner@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     _lambda_c88cb58fa24aa4889fe57edc22cccea8_::_lambda_invoker_cdecl_
 *     wistd::__function::__func__lambda_bd8dfe68c4f1f63a074805fb41b4465c__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_ptr_t<GamingPosturePositioner,wil::err_exception_policy>::com_ptr_t<GamingPosturePositioner,wil::err_exception_policy>(
        _QWORD *a1)
{
  *a1 = GamingPosturePositioner::s_instance;
  if ( GamingPosturePositioner::s_instance )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)GamingPosturePositioner::s_instance + 8LL))(GamingPosturePositioner::s_instance);
  }
  return a1;
}
