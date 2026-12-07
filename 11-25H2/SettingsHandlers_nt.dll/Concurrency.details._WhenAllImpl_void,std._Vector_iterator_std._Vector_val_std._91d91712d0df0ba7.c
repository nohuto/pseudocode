/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z
 * Callers:
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z
 * Callees:
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z
 *     ??$make_shared@U?$_Task_completion_event_impl@E@details@Concurrency@@$$V@std@@YA?AV?$shared_ptr@U?$_Task_completion_event_impl@E@details@Concurrency@@@0@XZ
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ
 *     ??1task_options@Concurrency@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        _QWORD *a1,
        __int64 a2,
        Concurrency::details::_Task_impl_base **a3,
        Concurrency::details::_Task_impl_base **a4)
{
  volatile signed __int32 *v7; // rdi
  Concurrency::details::_RefCounter *v8; // r15
  char *v9; // r14
  volatile signed __int32 *v10; // rax
  Concurrency::details::_RefCounter *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // r12
  struct Concurrency::details::_CancellationTokenState *v14; // r8
  __int64 v15; // r14
  Concurrency::details::_Task_impl_base **i; // rdi
  char v18; // [rsp+30h] [rbp-99h]
  _QWORD *v19[2]; // [rsp+38h] [rbp-91h] BYREF
  __int128 v20; // [rsp+48h] [rbp-81h] BYREF
  __int64 v21; // [rsp+58h] [rbp-71h] BYREF
  std::_Ref_count_base *v22; // [rsp+60h] [rbp-69h]
  Concurrency::details::_RefCounter *v23[3]; // [rsp+70h] [rbp-59h] BYREF
  Concurrency::details::_RefCounter *v24; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v25[24]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-21h]
  __int128 v27; // [rsp+B0h] [rbp-19h]
  __int64 v28; // [rsp+C0h] [rbp-9h]
  char v29; // [rsp+C8h] [rbp-1h]
  char v30; // [rsp+C9h] [rbp+0h]
  _QWORD v31[10]; // [rsp+D0h] [rbp+7h] BYREF
  Concurrency::details::_RefCounter *v32; // [rsp+138h] [rbp+6Fh] BYREF
  Concurrency::details::_RefCounter *v33; // [rsp+140h] [rbp+77h] BYREF
  Concurrency::details::_RefCounter *v34; // [rsp+148h] [rbp+7Fh] BYREF

  v19[0] = a1;
  v18 = 0;
  if ( *(_BYTE *)(a2 + 88) )
  {
    v7 = *(volatile signed __int32 **)(a2 + 24);
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 2);
    }
    v34 = (Concurrency::details::_RefCounter *)v7;
    v18 = 1;
    if ( !v7 )
    {
      v7 = (volatile signed __int32 *)2;
    }
  }
  else
  {
    v7 = 0LL;
  }
  if ( (v18 & 1) != 0 )
  {
    Concurrency::cancellation_token::_Clear(&v34);
  }
  v8 = (Concurrency::details::_RefCounter *)operator new(32LL);
  v33 = v8;
  std::make_shared<Concurrency::details::_Task_completion_event_impl<unsigned char>,>(v8);
  *((_QWORD *)v8 + 2) = 0LL;
  *((_QWORD *)v8 + 3) = 0LL;
  v9 = (char *)operator new(72LL);
  v33 = (Concurrency::details::_RefCounter *)v9;
  *(_QWORD *)v9 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v9 + 2) = 1;
  *(_QWORD *)v9 = &Concurrency::details::_CancellationTokenState::`vftable';
  *((_DWORD *)v9 + 4) = 0;
  *((_QWORD *)v9 + 3) = 0LL;
  *((_QWORD *)v9 + 4) = 0LL;
  *((_QWORD *)v9 + 5) = 0LL;
  *((_QWORD *)v9 + 6) = 0LL;
  _Mtx_init_in_situ((_Mtx_t)(v9 + 24), 2);
  *((_QWORD *)v9 + 7) = 0LL;
  *((_QWORD *)v9 + 8) = 0LL;
  v33 = (Concurrency::details::_RefCounter *)v9;
  Concurrency::task_options::get_scheduler((_QWORD *)a2, v23);
  v10 = *(volatile signed __int32 **)(a2 + 24);
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 2);
  }
  v24 = (Concurrency::details::_RefCounter *)v10;
  Concurrency::task_options::get_continuation_context(a2, (__int64)v25);
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v25[16] = 0;
  v29 = *(_BYTE *)(a2 + 88);
  v30 = *(_BYTE *)(a2 + 89);
  v32 = (Concurrency::details::_RefCounter *)v9;
  if ( v9 == (char *)2 )
  {
    v32 = 0LL;
  }
  else if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
  }
  v19[1] = &v32;
  Concurrency::cancellation_token::_Clear(&v24);
  v11 = v32;
  if ( v32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v32 + 2);
  }
  v24 = v11;
  v29 = 1;
  Concurrency::cancellation_token::_Clear(&v32);
  v20 = 0LL;
  v12 = *((_QWORD *)v8 + 1);
  if ( v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  }
  v20 = *(_OWORD *)v8;
  Concurrency::task<unsigned char>::task<unsigned char>(&v21, (__int64)&v20, (__int64)v23);
  v13 = v19[0];
  Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(&v21, v19[0]);
  if ( v7 )
  {
    Concurrency::details::_JoinAllTokens_Add(
      (volatile signed __int32 **)&v33,
      (const struct Concurrency::cancellation_token_source *)v7,
      v14);
    v15 = ((char *)a4 - (char *)a3) >> 4;
  }
  else
  {
    v15 = 0LL;
    for ( i = a3; i != a4; i += 2 )
    {
      ++v15;
      Concurrency::details::_JoinAllTokens_Add(
        (volatile signed __int32 **)&v33,
        *((const struct Concurrency::cancellation_token_source **)*i + 9),
        v14);
    }
  }
  *((_QWORD *)v8 + 3) = v15;
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set((__int64 **)v8);
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v8);
  }
  else
  {
    do
    {
      if ( !*a3 )
      {
        Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
      }
      if ( *((_BYTE *)*a3 + 12) )
      {
        *(_BYTE *)(*v13 + 12LL) = 1;
      }
      v19[0] = v8;
      Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(a3, v31, v19, 2LL);
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v31);
      a3 += 2;
    }
    while ( a3 != a4 );
  }
  if ( v22 )
  {
    std::_Ref_count_base::_Decref(v22);
  }
  Concurrency::task_options::~task_options(v23);
  Concurrency::cancellation_token_source::~cancellation_token_source(&v33);
  return v13;
}
