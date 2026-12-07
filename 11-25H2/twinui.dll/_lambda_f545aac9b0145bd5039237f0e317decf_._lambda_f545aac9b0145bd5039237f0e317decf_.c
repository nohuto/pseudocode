/*
 * XREFs of _lambda_f545aac9b0145bd5039237f0e317decf_::_lambda_f545aac9b0145bd5039237f0e317decf_
 * Callers:
 *     Concurrency::create_task__lambda_f545aac9b0145bd5039237f0e317decf___
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_f545aac9b0145bd5039237f0e317decf___
 *     std::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool_::_Func_impl_no_alloc__lambda_f545aac9b0145bd5039237f0e317decf__bool___lambda_f545aac9b0145bd5039237f0e317decf__const_&_0_
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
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
