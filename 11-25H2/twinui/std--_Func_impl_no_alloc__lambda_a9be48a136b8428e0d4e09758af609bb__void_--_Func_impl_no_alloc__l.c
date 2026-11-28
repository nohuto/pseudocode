/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const_&_0_ @ 0x1801E9220
 * Callers:
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801EA7E8 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Copy @ 0x1801F3FD0 (std--_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_--_Copy.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void_::_Func_impl_no_alloc__lambda_a9be48a136b8428e0d4e09758af609bb__void___lambda_a9be48a136b8428e0d4e09758af609bb__const___0_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax

  *a1 = off_1803E8230;
  a1[1] = *a2;
  v4 = a1 + 2;
  *v4 = a2[1];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  v5 = a2[2];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  a1[3] = v5;
  return a1;
}
