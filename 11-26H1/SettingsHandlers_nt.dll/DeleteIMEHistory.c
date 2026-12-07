/*
 * XREFs of ?DeleteIMEHistory@@YAJ_N@Z
 * Callers:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@YAXPEAV?$task@X@Concurrency@@QEAV12@AEAV?$allocator@V?$task@X@Concurrency@@@0@@Z
 *     ??$_Emplace_back_with_unused_capacity@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAAEAV?$task@X@Concurrency@@$$QEAV23@@Z
 *     ??$_Emplace_reallocate@V?$task@X@Concurrency@@@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@AEAAPEAV?$task@X@Concurrency@@QEAV23@$$QEAV23@@Z
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z
 *     ??0task_options@Concurrency@@QEAA@XZ
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___
 *     Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___
 *     Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___
 *     Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DeleteIMEHistory(__int64 a1, __int64 a2)
{
  Concurrency::task_options *v2; // rax
  _QWORD *task__lambda_28234a5da7300f4b318342b252b5c4b8; // rdx
  __int64 v4; // rdx
  Concurrency::task_options *v5; // rax
  _QWORD *task__lambda_05c8e75cd69bad7926271c4f6803d06d; // rdx
  __int64 v7; // rdx
  Concurrency::task_options *v8; // rax
  _QWORD *task__lambda_8b59e9fea287441c9f24b7cbbb7115d6; // rdx
  __int64 v10; // rdx
  Concurrency::task_options *v11; // rax
  _QWORD *task__lambda_67376dacdcbc8defca871dffbe4ae28f; // rdx
  __int64 v13; // rdx
  Concurrency::task_options *v14; // rax
  __int128 v16; // [rsp+20h] [rbp-49h] BYREF
  __int64 v17; // [rsp+30h] [rbp-39h]
  _BYTE v18[16]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-21h] BYREF
  Concurrency::details::_RefCounter *v20[13]; // [rsp+58h] [rbp-11h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v2 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, a2);
  task__lambda_28234a5da7300f4b318342b252b5c4b8 = (_QWORD *)Concurrency::create_task__lambda_28234a5da7300f4b318342b252b5c4b8___(
                                                              (__int64)v18,
                                                              0LL,
                                                              (__int64)v2);
  std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
    (__int64 *)&v16,
    0LL,
    task__lambda_28234a5da7300f4b318342b252b5c4b8);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v4);
  task__lambda_05c8e75cd69bad7926271c4f6803d06d = (_QWORD *)Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___(
                                                              (__int64)v18,
                                                              0LL,
                                                              (__int64)v5);
  if ( *((_QWORD *)&v16 + 1) == v17 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (__int64 *)&v16,
      *((__int64 *)&v16 + 1),
      task__lambda_05c8e75cd69bad7926271c4f6803d06d);
  }
  else
  {
    std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
      (__int64)&v16,
      task__lambda_05c8e75cd69bad7926271c4f6803d06d);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  v8 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v7);
  task__lambda_8b59e9fea287441c9f24b7cbbb7115d6 = (_QWORD *)Concurrency::create_task__lambda_8b59e9fea287441c9f24b7cbbb7115d6___(
                                                              (__int64)v18,
                                                              0LL,
                                                              (__int64)v8);
  if ( *((_QWORD *)&v16 + 1) == v17 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (__int64 *)&v16,
      *((__int64 *)&v16 + 1),
      task__lambda_8b59e9fea287441c9f24b7cbbb7115d6);
  }
  else
  {
    std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
      (__int64)&v16,
      task__lambda_8b59e9fea287441c9f24b7cbbb7115d6);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  v11 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v10);
  task__lambda_67376dacdcbc8defca871dffbe4ae28f = (_QWORD *)Concurrency::create_task__lambda_67376dacdcbc8defca871dffbe4ae28f___(
                                                              (__int64)v18,
                                                              0LL,
                                                              (__int64)v11);
  if ( *((_QWORD *)&v16 + 1) == v17 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (__int64 *)&v16,
      *((__int64 *)&v16 + 1),
      task__lambda_67376dacdcbc8defca871dffbe4ae28f);
  }
  else
  {
    std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
      (__int64)&v16,
      task__lambda_67376dacdcbc8defca871dffbe4ae28f);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  v14 = Concurrency::task_options::task_options((Concurrency::task_options *)v20, v13);
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    v19,
    (Concurrency::details::_Task_impl_base **)v16,
    *((Concurrency::details::_Task_impl_base ***)&v16 + 1),
    (__int64)v14);
  Concurrency::task_options::~task_options(v20);
  if ( !v19[0] )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Concurrency::details::_Task_impl_base::_Wait(v19[0]);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v19);
  if ( (_QWORD)v16 )
  {
    std::_Destroy_range<std::allocator<Concurrency::task<void>>>(v16, *((__int64 *)&v16 + 1));
    std::_Deallocate<16>((void *)v16, (v17 - v16) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return 0LL;
}
