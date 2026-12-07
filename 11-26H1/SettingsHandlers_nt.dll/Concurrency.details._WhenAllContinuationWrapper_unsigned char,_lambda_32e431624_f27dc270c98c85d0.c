/*
 * XREFs of ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z
 * Callees:
 *     ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z
 */

// Hidden C++ exception states: #wind=2
void *__fastcall Concurrency::details::_WhenAllContinuationWrapper<unsigned char,_lambda_32e43162486300d13ccb75682b615c59_,void>(
        __int64 Block,
        __int64 a2,
        __int64 a3)
{
  void *v5; // rdx
  void *result; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  char v10; // bp
  std::_Ref_count_base *v11; // rcx
  void *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]

  if ( *(_DWORD *)(*(_QWORD *)a3 + 8LL) == 3 )
  {
    v5 = *(void **)(Block + 24);
    result = (void *)_InterlockedIncrement64((volatile signed __int64 *)(Block + 16));
    if ( result != v5 )
    {
      return result;
    }
    Concurrency::task_completion_event<unsigned char>::set((__int64 **)Block);
    return Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'((void *)Block);
  }
  v7 = (_QWORD *)(*(_QWORD *)a3 + 16LL);
  if ( *v7 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v14[2] = 0LL;
    v8 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
           &v13,
           v7);
    v9 = std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
           v14,
           v8);
    if ( Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
           Block,
           v9) )
    {
      v10 = Concurrency::task_completion_event<unsigned char>::_CancelInternal((__int64 **)Block);
    }
    else
    {
      v10 = 0;
    }
    v11 = (std::_Ref_count_base *)v8[1];
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v15);
    if ( !v10 )
    {
      _InterlockedExchange(*(volatile __int32 **)(*(_QWORD *)a3 + 16LL), 1);
    }
  }
  else
  {
    Concurrency::task_completion_event<unsigned char>::_CancelInternal((__int64 **)Block);
  }
  v12 = *(void **)(Block + 24);
  result = (void *)_InterlockedIncrement64((volatile signed __int64 *)(Block + 16));
  if ( result == v12 )
  {
    return Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'((void *)Block);
  }
  return result;
}
