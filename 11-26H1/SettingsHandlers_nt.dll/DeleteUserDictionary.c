/*
 * XREFs of ?DeleteUserDictionary@@YAJXZ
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
 *     ?CheckFluencyEngineInstalled@@YAHXZ
 *     Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___
 *     Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___
 *     Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DeleteUserDictionary(__int64 a1, __int64 a2)
{
  Concurrency::task_options *v2; // rax
  _QWORD *task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e; // rdx
  __int64 v4; // rdx
  Concurrency::task_options *v5; // rax
  _QWORD *task__lambda_b9c05e71b9388a44223d0384fc7f3fe7; // rdx
  Concurrency::task_options *v7; // rax
  _QWORD *task__lambda_91a0b82df6779c4125b92fdfa74fdac6; // rdx
  __int64 v9; // rdx
  Concurrency::task_options *v10; // rax
  _QWORD *task__lambda_f1dbb7c63f6728a471796883cb1863c2; // rdx
  __int64 v12; // rdx
  Concurrency::task_options *v13; // rax
  __int128 v15; // [rsp+20h] [rbp-49h] BYREF
  __int64 v16; // [rsp+30h] [rbp-39h]
  _BYTE v17[16]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-21h] BYREF
  Concurrency::details::_RefCounter *v19[13]; // [rsp+58h] [rbp-11h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v2 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, a2);
  task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e = (_QWORD *)Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
                                                              (__int64)v17,
                                                              0LL,
                                                              (__int64)v2);
  std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
    (__int64 *)&v15,
    0LL,
    task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  if ( (unsigned int)CheckFluencyEngineInstalled() )
  {
    v5 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v4);
    task__lambda_b9c05e71b9388a44223d0384fc7f3fe7 = (_QWORD *)Concurrency::create_task__lambda_b9c05e71b9388a44223d0384fc7f3fe7___(
                                                                (__int64)v17,
                                                                0LL,
                                                                (__int64)v5);
    if ( *((_QWORD *)&v15 + 1) == v16 )
    {
      std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
        (__int64 *)&v15,
        *((__int64 *)&v15 + 1),
        task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    }
    else
    {
      std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
        (__int64)&v15,
        task__lambda_b9c05e71b9388a44223d0384fc7f3fe7);
    }
    Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  }
  v7 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v4);
  task__lambda_91a0b82df6779c4125b92fdfa74fdac6 = (_QWORD *)Concurrency::create_task__lambda_91a0b82df6779c4125b92fdfa74fdac6___(
                                                              (__int64)v17,
                                                              0LL,
                                                              (__int64)v7);
  if ( *((_QWORD *)&v15 + 1) == v16 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (__int64 *)&v15,
      *((__int64 *)&v15 + 1),
      task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  }
  else
  {
    std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
      (__int64)&v15,
      task__lambda_91a0b82df6779c4125b92fdfa74fdac6);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  v10 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v9);
  task__lambda_f1dbb7c63f6728a471796883cb1863c2 = (_QWORD *)Concurrency::create_task__lambda_f1dbb7c63f6728a471796883cb1863c2___(
                                                              (__int64)v17,
                                                              0LL,
                                                              (__int64)v10);
  if ( *((_QWORD *)&v15 + 1) == v16 )
  {
    std::vector<Concurrency::task<void>>::_Emplace_reallocate<Concurrency::task<void>>(
      (__int64 *)&v15,
      *((__int64 *)&v15 + 1),
      task__lambda_f1dbb7c63f6728a471796883cb1863c2);
  }
  else
  {
    std::vector<Concurrency::task<void>>::_Emplace_back_with_unused_capacity<Concurrency::task<void>>(
      (__int64)&v15,
      task__lambda_f1dbb7c63f6728a471796883cb1863c2);
  }
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v17);
  v13 = Concurrency::task_options::task_options((Concurrency::task_options *)v19, v12);
  Concurrency::when_all<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>(
    v18,
    (Concurrency::details::_Task_impl_base **)v15,
    *((Concurrency::details::_Task_impl_base ***)&v15 + 1),
    (__int64)v13);
  Concurrency::task_options::~task_options(v19);
  if ( !v18[0] )
  {
    Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
  }
  Concurrency::details::_Task_impl_base::_Wait(v18[0]);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v18);
  if ( (_QWORD)v15 )
  {
    std::_Destroy_range<std::allocator<Concurrency::task<void>>>(v15, *((__int64 *)&v15 + 1));
    std::_Deallocate<16>((void *)v15, (v16 - v15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return 0LL;
}
