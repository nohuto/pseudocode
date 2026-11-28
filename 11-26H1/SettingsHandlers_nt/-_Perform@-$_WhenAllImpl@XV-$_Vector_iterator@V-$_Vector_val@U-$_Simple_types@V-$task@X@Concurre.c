/*
 * XREFs of ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800FB40C
 * Callers:
 *     ??$when_all@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@0AEBVtask_options@0@@Z @ 0x1800F93B0 (--$when_all@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurrency@@@std@@@st.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x18002EF0C (--1-$task@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$atomic@J@std@@QEAA@J@Z @ 0x18004B788 (--0-$atomic@J@std@@QEAA@J@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180059864 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005AF74 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005F630 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180060D70 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ @ 0x180061C98 (-get_continuation_context@task_options@Concurrency@@QEBA-AVtask_continuation_context@2@XZ.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x180061D44 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ??0?$atomic@_K@std@@QEAA@_K@Z @ 0x1800DB888 (--0-$atomic@_K@std@@QEAA@_K@Z.c)
 *     ??$?0V?$task_completion_event@E@Concurrency@@@?$task@E@Concurrency@@QEAA@V?$task_completion_event@E@1@AEBVtask_options@1@@Z @ 0x1800F831C (--$-0V-$task_completion_event@E@Concurrency@@@-$task@E@Concurrency@@QEAA@V-$task_completion_even.c)
 *     ??$_Construct_in_place@U?$_Task_completion_event_impl@E@details@Concurrency@@$$V@std@@YAXAEAU?$_Task_completion_event_impl@E@details@Concurrency@@@Z @ 0x1800F842C (--$_Construct_in_place@U-$_Task_completion_event_impl@E@details@Concurrency@@$$V@std@@YAXAEAU-$_.c)
 *     ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z @ 0x1800F8A9C (--$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@-$task@E@Concurrency@@QEBA-AV-$task@X@1@AE.c)
 *     ??$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@?$task@X@Concurrency@@QEBA?AV01@AEBV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@41@@Z @ 0x1800F8BE4 (--$_Then@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@@-$task@X@Concurrency@@QEBA-AV01@AEBV_lambd.c)
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x1800F9C50 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1800FA2D4 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTokenState@12@@Z @ 0x1800FB2B4 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@2@PEAV_CancellationTok.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800FBCC0 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Concurrency::details::_WhenAllImpl<void,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Concurrency::task<void>>>>>::_Perform(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  char v7; // di
  __int64 *v8; // rax
  __int64 v9; // r14
  Concurrency::details::_RefCounter *v10; // r15
  Concurrency::details::_RefCounter *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  volatile signed __int32 *v14; // r12
  volatile signed __int32 *v15; // rcx
  Concurrency::details::_RefCounter *v16; // rax
  __int64 v17; // rax
  __int64 v18; // r12
  struct Concurrency::details::_CancellationTokenState *v19; // r8
  __int64 *i; // rdi
  __int128 v22; // [rsp+38h] [rbp-81h] BYREF
  __int64 v23; // [rsp+48h] [rbp-71h] BYREF
  std::_Ref_count_base *v24; // [rsp+50h] [rbp-69h]
  _QWORD v25[3]; // [rsp+60h] [rbp-59h] BYREF
  Concurrency::details::_RefCounter *v26; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v27[24]; // [rsp+80h] [rbp-39h] BYREF
  __int64 v28; // [rsp+98h] [rbp-21h]
  __int128 v29; // [rsp+A0h] [rbp-19h]
  __int64 v30; // [rsp+B0h] [rbp-9h]
  char v31; // [rsp+B8h] [rbp-1h]
  char v32; // [rsp+B9h] [rbp+0h]
  _BYTE v33[80]; // [rsp+C0h] [rbp+7h] BYREF
  Concurrency::details::_RefCounter *v34; // [rsp+128h] [rbp+6Fh] BYREF
  Concurrency::details::_RefCounter *v35; // [rsp+130h] [rbp+77h] BYREF
  __int64 v36; // [rsp+138h] [rbp+7Fh]

  v36 = a1;
  v7 = 0;
  v8 = (__int64 *)(a2 + 24);
  v34 = (Concurrency::details::_RefCounter *)(a2 + 24);
  if ( *(_BYTE *)(a2 + 88) )
  {
    v9 = *v8;
    if ( *v8 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 8), 1u);
    v35 = (Concurrency::details::_RefCounter *)v9;
    v7 = 1;
    if ( !v9 )
      v9 = 2LL;
  }
  else
  {
    v9 = 0LL;
    v34 = (Concurrency::details::_RefCounter *)(a2 + 24);
  }
  if ( (v7 & 1) != 0 )
    Concurrency::cancellation_token::_Clear(&v35);
  v10 = (Concurrency::details::_RefCounter *)operator new(0x20uLL);
  v35 = v10;
  v11 = (Concurrency::details::_RefCounter *)operator new(0x98uLL);
  v35 = v11;
  *(_OWORD *)v11 = 0LL;
  *((_DWORD *)v11 + 2) = 1;
  *((_DWORD *)v11 + 3) = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj2<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  std::_Construct_in_place<Concurrency::details::_Task_completion_event_impl<unsigned char>,>((__int64)v11 + 16);
  *(_QWORD *)v10 = v12;
  *((_QWORD *)v10 + 1) = v13;
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)v10 + 2, 0LL);
  *((_QWORD *)v10 + 3) = 0LL;
  v14 = (volatile signed __int32 *)operator new(0x78uLL);
  v35 = (Concurrency::details::_RefCounter *)v14;
  *(_QWORD *)v14 = &Concurrency::details::_RefCounter::`vftable';
  *((_DWORD *)v14 + 2) = 1;
  *(_QWORD *)v14 = &Concurrency::details::_CancellationTokenState::`vftable';
  std::atomic<long>::atomic<long>((_DWORD *)v14 + 4, 0);
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v14 + 6));
  *((_QWORD *)v14 + 13) = 0LL;
  *((_QWORD *)v14 + 14) = 0LL;
  v35 = (Concurrency::details::_RefCounter *)v14;
  Concurrency::task_options::get_scheduler((_QWORD *)a2, v25);
  v15 = *(volatile signed __int32 **)v34;
  if ( *(_QWORD *)v34 )
    _InterlockedIncrement(v15 + 2);
  v26 = (Concurrency::details::_RefCounter *)v15;
  Concurrency::task_options::get_continuation_context(a2, (Concurrency::details::_ContextCallback *)v27);
  v29 = 0LL;
  v30 = 0LL;
  v28 = 0LL;
  v27[16] = 0;
  v31 = *(_BYTE *)(a2 + 88);
  v32 = *(_BYTE *)(a2 + 89);
  v34 = (Concurrency::details::_RefCounter *)v14;
  if ( v14 == (volatile signed __int32 *)2 )
  {
    v34 = 0LL;
  }
  else if ( v14 )
  {
    _InterlockedIncrement(v14 + 2);
  }
  *(_QWORD *)&v22 = &v34;
  Concurrency::cancellation_token::_Clear(&v26);
  v16 = v34;
  if ( v34 )
    _InterlockedIncrement((volatile signed __int32 *)v34 + 2);
  v26 = v16;
  v31 = 1;
  Concurrency::cancellation_token::_Clear(&v34);
  v22 = 0LL;
  v17 = *((_QWORD *)v10 + 1);
  if ( v17 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  v22 = *(_OWORD *)v10;
  Concurrency::task<unsigned char>::task<unsigned char>((__int64)&v23, (__int64)&v22, (__int64)v25);
  v18 = v36;
  Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(&v23, v36);
  if ( v9 )
  {
    Concurrency::details::_JoinAllTokens_Add(
      (volatile signed __int32 **)&v35,
      (const struct Concurrency::cancellation_token_source *)v9,
      v19);
    v9 = ((char *)a4 - (char *)a3) >> 4;
  }
  else
  {
    for ( i = a3; i != a4; i += 2 )
    {
      ++v9;
      Concurrency::details::_JoinAllTokens_Add(
        (volatile signed __int32 **)&v35,
        *(const struct Concurrency::cancellation_token_source **)(*i + 120),
        v19);
    }
  }
  *((_QWORD *)v10 + 3) = v9;
  if ( a3 == a4 )
  {
    Concurrency::task_completion_event<unsigned char>::set(v10);
    Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(v10);
  }
  else
  {
    do
    {
      if ( !*a3 )
        Concurrency::details::_DefaultTaskHelper::_NoCallOnDefaultTask_ErrorImpl();
      if ( *(_BYTE *)(*a3 + 12) )
        *(_BYTE *)(*(_QWORD *)v18 + 12LL) = 1;
      v34 = v10;
      Concurrency::task<void>::_Then<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_>(a3, (__int64)v33, &v34, 2LL);
      Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>((__int64)v33);
      a3 += 2;
    }
    while ( a3 != a4 );
  }
  if ( v24 )
    std::_Ref_count_base::_Decref(v24);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v25);
  Concurrency::cancellation_token_source::~cancellation_token_source(&v35);
  return v18;
}
