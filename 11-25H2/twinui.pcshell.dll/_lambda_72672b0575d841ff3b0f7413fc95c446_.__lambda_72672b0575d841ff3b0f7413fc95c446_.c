/*
 * XREFs of _lambda_72672b0575d841ff3b0f7413fc95c446_::__lambda_72672b0575d841ff3b0f7413fc95c446_
 * Callers:
 *     _lambda_8e62af663e814f1ff6f59901b850922a_$_ResumeCoro$1::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___::_CTaskWrapper__lambda_72672b0575d841ff3b0f7413fc95c446___
 * Callees:
 *     ??1?$com_ptr_t@VCLauncherTipContextMenu@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_72672b0575d841ff3b0f7413fc95c446_::__lambda_72672b0575d841ff3b0f7413fc95c446_(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::~com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
           (__int64 *)(a1 + 8),
           a2);
}
