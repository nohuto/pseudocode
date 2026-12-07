/*
 * XREFs of ?_CreateOptions@_ThenImplOptions@details@Concurrency@@SA?AU123@AEBVtask_options@3@AEBVtask_continuation_context@3@AEBUscheduler_ptr@3@@Z
 * Callers:
 *     ??$then@V_lambda_12d70d1e42dc195f344a030e15455a60_@@@?$task@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_12d70d1e42dc195f344a030e15455a60_@@Vtask_options@1@@Z
 * Callees:
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 *     ?get_continuation_context@task_options@Concurrency@@QEBA?AVtask_continuation_context@2@XZ
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Concurrency::details::_ThenImplOptions::_CreateOptions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  char v7; // bl
  __int64 v8; // rsi
  Concurrency::details::_RefCounter *v9; // rcx
  __int64 *scheduler; // r9
  char v11; // bl
  std::_Ref_count_base *v12; // r14
  __int64 v13; // r12
  int v14; // r13d
  Concurrency::details::_TaskCreationCallstack *v15; // r8
  __int64 v16; // rax
  char v17; // di
  char v18; // di
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  Concurrency::details::_TaskCreationCallstack *v22; // rbx
  __int64 v24; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  int v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  Concurrency::details::_RefCounter *v32; // [rsp+70h] [rbp-90h]
  Concurrency::details::_TaskCreationCallstack *v33; // [rsp+80h] [rbp-80h]
  __int64 *v34; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v35[24]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v37; // [rsp+B8h] [rbp-48h]
  _QWORD v38[3]; // [rsp+C8h] [rbp-38h] BYREF
  char v39; // [rsp+E0h] [rbp-20h]
  _BYTE v40[8]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v41[24]; // [rsp+F0h] [rbp-10h] BYREF

  v31 = a3;
  v32 = (Concurrency::details::_RefCounter *)a1;
  v7 = 0;
  v30 = 0;
  if ( *(_BYTE *)(a2 + 88) )
  {
    v8 = *(_QWORD *)(a2 + 24);
    v7 = 1;
    v9 = (Concurrency::details::_RefCounter *)v8;
    if ( v8 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
    }
    else
    {
      v8 = 2LL;
    }
  }
  else
  {
    v8 = 0LL;
    v9 = v32;
  }
  if ( (v7 & 1) != 0 )
  {
    v7 &= ~1u;
    if ( v9 )
    {
      Concurrency::details::_RefCounter::_Release(v9);
    }
  }
  if ( *(_BYTE *)(a2 + 89) )
  {
    scheduler = (__int64 *)Concurrency::task_options::get_scheduler((_QWORD *)a2, &v27);
    v11 = v7 | 2;
  }
  else
  {
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v24, a4);
    v26 = a4[2];
    scheduler = &v24;
    v11 = v7 | 4;
  }
  v38[0] = *scheduler;
  v12 = (std::_Ref_count_base *)scheduler[1];
  v38[1] = v12;
  *scheduler = 0LL;
  scheduler[1] = 0LL;
  v13 = scheduler[2];
  v38[2] = v13;
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    if ( v25 )
    {
      std::_Ref_count_base::_Decref(v25);
    }
  }
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v28[0] )
    {
      std::_Ref_count_base::_Decref(v28[0]);
    }
  }
  v14 = -(*((_BYTE *)Concurrency::task_options::get_continuation_context(
                       a2,
                       (Concurrency::task_continuation_context *)&v34)
          + 8) != 0);
  Concurrency::details::_ContextCallback::_Reset((__int64)&v34);
  v39 = *(_BYTE *)(a2 + 48);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v40,
    (const struct Concurrency::details::_TaskCreationCallstack *)(a2 + 56));
  v36 = 0LL;
  v37 = 0LL;
  if ( v39 )
  {
    v15 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
            (Concurrency::details::_TaskCreationCallstack *)&v34,
            (const struct Concurrency::details::_TaskCreationCallstack *)v40);
    v16 = *(_QWORD *)v15;
    v17 = 8;
  }
  else
  {
    *(_OWORD *)v28 = 0LL;
    v29 = 0LL;
    v27 = 0LL;
    v15 = (Concurrency::details::_TaskCreationCallstack *)&v27;
    v16 = 0LL;
    v17 = 16;
  }
  v18 = v11 | v17;
  *(_QWORD *)&v36 = v16;
  v19 = *((_QWORD *)v15 + 3);
  *((_QWORD *)v15 + 3) = 0LL;
  v20 = *((_QWORD *)v15 + 2);
  *((_QWORD *)v15 + 2) = 0LL;
  v21 = *((_QWORD *)v15 + 1);
  *((_QWORD *)v15 + 1) = 0LL;
  *((_QWORD *)&v36 + 1) = v21;
  *(_QWORD *)&v37 = v20;
  *((_QWORD *)&v37 + 1) = v19;
  if ( (v18 & 0x10) != 0 )
  {
    v18 &= ~0x10u;
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)v28);
  }
  if ( (v18 & 8) != 0 )
  {
    std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)v35);
  }
  v22 = Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
          (Concurrency::details::_TaskCreationCallstack *)&v27,
          (const struct Concurrency::details::_TaskCreationCallstack *)&v36);
  v33 = v22;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v24, v38);
  v26 = v13;
  v34 = &v24;
  *(_QWORD *)a1 = v8;
  std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>((_QWORD *)(a1 + 8), &v24);
  *(_QWORD *)(a1 + 24) = v26;
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)(a1 + 32),
    v22);
  *(_DWORD *)(a1 + 64) = v14;
  *(_QWORD *)(a1 + 72) = v31;
  if ( v25 )
  {
    std::_Ref_count_base::_Decref(v25);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)v22 + 8);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)&v36 + 8);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)v41);
  if ( v12 )
  {
    std::_Ref_count_base::_Decref(v12);
  }
  return a1;
}
