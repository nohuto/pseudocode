/*
 * XREFs of ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x1800F8FA8
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV?$task@X@Concurrency@@@std@@EEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FAE60 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@XV-$task@X@Concurren.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800F89D4 (--$_StoreException@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1800FA2D4 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800FA724 (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800FBCC0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Concurrency::details::_WhenAllContinuationWrapper<unsigned char,_lambda_32e43162486300d13ccb75682b615c59_,void>(
        void *Block,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 result; // rax
  _QWORD *v7; // rdx
  _QWORD *v8; // r14
  _QWORD *v9; // rax
  char v10; // bp
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]

  if ( *(_DWORD *)(*(_QWORD *)a3 + 8LL) == 3 )
  {
    v5 = *((_QWORD *)Block + 3);
    result = _InterlockedIncrement64((volatile signed __int64 *)Block + 2);
    if ( result != v5 )
      return result;
    Concurrency::task_completion_event<unsigned char>::set();
    return Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(Block);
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
           (__int64 *)Block,
           v9) )
    {
      v10 = Concurrency::task_completion_event<unsigned char>::_CancelInternal(Block);
    }
    else
    {
      v10 = 0;
    }
    v11 = (std::_Ref_count_base *)v8[1];
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)&v15);
    if ( !v10 )
      _InterlockedExchange(*(volatile __int32 **)(*(_QWORD *)a3 + 16LL), 1);
  }
  else
  {
    Concurrency::task_completion_event<unsigned char>::_CancelInternal(Block);
  }
  v12 = *((_QWORD *)Block + 3);
  result = _InterlockedIncrement64((volatile signed __int64 *)Block + 2);
  if ( result == v12 )
    return Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(Block);
  return result;
}
