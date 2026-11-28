/*
 * XREFs of _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_ @ 0x1801EA9DC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool___lambda_f545aac9b0145bd5039237f0e317decf__const_&_0_ @ 0x1801E92A4 (std--_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_--_Func_impl_no_alloc__l.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801EA0FC (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___.c)
 *     Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___ @ 0x1801EA540 (Concurrency--create_task__lambda_f545aac9b0145bd5039237f0e317decf___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a1[1] = a2[1];
  a1[2] = a2[2];
  a1[3] = a2[3];
  return a1;
}
