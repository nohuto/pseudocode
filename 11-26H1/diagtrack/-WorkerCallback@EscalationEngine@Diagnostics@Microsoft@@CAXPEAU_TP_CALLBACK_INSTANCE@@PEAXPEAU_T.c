/*
 * XREFs of ?WorkerCallback@EscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D94E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800D9624 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator() @ 0x1800D9654 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_3_--_lambda_1_--operator().c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::WorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  char *v3; // rdx
  char *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rdx
  std::_Ref_count_base *v8; // rcx
  __int64 *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  const char *v12; // r9
  std::_Ref_count_base *v13[2]; // [rsp+20h] [rbp-38h] BYREF
  _Mtx_t v14; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base **v15; // [rsp+38h] [rbp-20h]
  char v16; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char *v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = a2;
  *(_OWORD *)v13 = 0LL;
  v3 = a2 + 144;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, (__int64)v3);
    v4 = v18;
    if ( *((_QWORD *)v18 + 16) )
    {
      v5 = **((_QWORD **)v18 + 15);
      v6 = *(_QWORD *)(v5 + 24);
      if ( v6 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
        v4 = v18;
      }
      v7 = *(std::_Ref_count_base **)(v5 + 24);
      v13[0] = *(std::_Ref_count_base **)(v5 + 16);
      v8 = v13[1];
      v13[1] = v7;
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
        v4 = v18;
      }
      v9 = (__int64 *)**((_QWORD **)v4 + 15);
      v10 = *v9;
      --*((_QWORD *)v4 + 16);
      *(_QWORD *)v9[1] = v10;
      *(_QWORD *)(v10 + 8) = v9[1];
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>();
      if ( (_BYTE)v15 )
        _Mtx_unlock(v14);
      v14 = (_Mtx_t)&v18;
      v15 = v13;
      v16 = 1;
      v11 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13[0] + 8LL))(v13[0]);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17D,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
          (const char *)(unsigned int)v11);
      v16 = 0;
      Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator()(&v14);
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
      v12);
  }
}
