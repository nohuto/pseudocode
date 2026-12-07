/*
 * XREFs of _lambda_d976d58cdbd7abc682f6aca28ed7fcc2_::__lambda_d976d58cdbd7abc682f6aca28ed7fcc2_
 * Callers:
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@@Z@std@@@Z
 *     ?LogViewDiagnosticInfo@GamingPosturePositioner@@CAXPEAUIApplicationView@@AEBV?$function@$$A6AXPEAUHWND__@@PEBG1KUtagRECT@@KK@Z@std@@@Z
 *     std::_Func_impl_no_alloc__lambda_d976d58cdbd7abc682f6aca28ed7fcc2__void_HWND_____unsigned_short_const___unsigned_short_const___unsigned_long_tagRECT_::_Delete_this
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_d976d58cdbd7abc682f6aca28ed7fcc2_::__lambda_d976d58cdbd7abc682f6aca28ed7fcc2_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return result;
}
