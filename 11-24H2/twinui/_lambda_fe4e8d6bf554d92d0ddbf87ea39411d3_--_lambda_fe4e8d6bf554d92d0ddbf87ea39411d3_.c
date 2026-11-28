/*
 * XREFs of _lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_ @ 0x1801EB5E4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool_::_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__const_&_0_ @ 0x1801E9F74 (std--_Func_impl_no_alloc__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__bool_--_Func_impl_no_alloc__l.c)
 *     Concurrency::task_bool_::_TaskInitWithFunctor_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801EAD6C (Concurrency--task_bool_--_TaskInitWithFunctor_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 *     Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801EB1B0 (Concurrency--create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_::_lambda_fe4e8d6bf554d92d0ddbf87ea39411d3_(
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
