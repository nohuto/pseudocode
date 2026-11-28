/*
 * XREFs of std::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool_::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool___lambda_0f761f643855123133a9a2a2ec663465__const_&_0_ @ 0x1801E91D0
 * Callers:
 *     Concurrency::task_bool_::then__lambda_0f761f643855123133a9a2a2ec663465___ @ 0x1801EA6A0 (Concurrency--task_bool_--then__lambda_0f761f643855123133a9a2a2ec663465___.c)
 *     std::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool_::_Copy @ 0x1801F3EF0 (std--_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool_--_Copy.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool_::_Func_impl_no_alloc__lambda_0f761f643855123133a9a2a2ec663465__long_bool___lambda_0f761f643855123133a9a2a2ec663465__const___0_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx

  *a1 = off_1803E8260;
  a1[1] = *a2;
  v4 = a1 + 2;
  *v4 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  a1[3] = a2[2];
  return a1;
}
