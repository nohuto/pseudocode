/*
 * XREFs of _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCreationThreadDispatcher@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CDesktopPositioner::CDesktopPositioner_::_1_::dtor_20(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>::~com_ptr_t<CreationThreadDispatcher,wil::err_exception_policy>(
           (__int64 *)(*(_QWORD *)(a2 + 64) + 584LL),
           (volatile int *)a2);
}
