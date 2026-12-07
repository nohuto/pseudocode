/*
 * XREFs of _GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor$20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall GamingPosturePositioner::GamingPosturePositioner_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
           (__int64 *)(*(_QWORD *)(a2 + 256) + 880LL),
           (volatile int *)a2);
}
