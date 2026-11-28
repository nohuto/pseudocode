/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18006E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator() @ 0x18006E600 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_3_--_lambda_1_--operator().c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180189F4C (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  char *v4; // r9
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v9; // rax
  __int64 *v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-48h] BYREF
  struct _Mtx_internal_imp_t *v14; // [rsp+30h] [rbp-38h] BYREF
  char v15; // [rsp+38h] [rbp-30h]
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF
  char v17; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = a2;
  *(_OWORD *)v13 = 0LL;
  v3 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  v14 = (struct _Mtx_internal_imp_t *)(a2 + 144);
  try
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 144));
    v15 = 1;
    v4 = v19;
    if ( *((_QWORD *)v19 + 16) )
    {
      v6 = **((_QWORD **)v19 + 15);
      v7 = *(_QWORD *)(v6 + 24);
      if ( v7 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
        v4 = v19;
        v3 = v14;
      }
      v8 = *(std::_Ref_count_base **)(v6 + 24);
      v13[0] = *(std::_Ref_count_base **)(v6 + 16);
      v9 = v13[1];
      v13[1] = v8;
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
        v4 = v19;
      }
      v10 = (__int64 *)**((_QWORD **)v4 + 15);
      v11 = *v10;
      --*((_QWORD *)v4 + 16);
      *(_QWORD *)v10[1] = v11;
      *(_QWORD *)(v11 + 8) = v10[1];
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>();
      _Mtx_unlock(v3);
      v16[0] = &v19;
      v16[1] = v13;
      v17 = 1;
      v12 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13[0] + 8LL))(v13[0]);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v12);
      v17 = 0;
      Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator()(v16);
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
    }
    else
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v14);
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x17F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
      v5);
  }
}
