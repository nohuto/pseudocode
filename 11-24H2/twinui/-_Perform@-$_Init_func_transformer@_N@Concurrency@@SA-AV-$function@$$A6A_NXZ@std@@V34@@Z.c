/*
 * XREFs of ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z @ 0x1801F615C
 * Callers:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F5C2C (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7_ea_1801F5C2C.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801F5CE0 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea3_ea_1801F5CE0.c)
 * Callees:
 *     ??1?$_Func_class@EE@std@@QEAA@XZ @ 0x1801EC0E0 (--1-$_Func_class@EE@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Concurrency::_Init_func_transformer<bool>::_Perform(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(_QWORD *)(a2 + 56);
  if ( v3 )
  {
    if ( v3 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, a1);
      std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(a2, v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v3;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>(a2, a2);
  return a1;
}
