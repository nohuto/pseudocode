/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DFF78
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5414 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800D9624 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     _Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator() @ 0x1800E0088 (_Microsoft--Diagnostics--TimeTriggerScheduler--Unschedule_--_2_--_lambda_1_--operator().c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0148 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // r12
  std::_Ref_count_base *v5; // rcx
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rdx
  const struct _GUID *v15; // [rsp+60h] [rbp+8h] BYREF
  const struct _GUID *v16; // [rsp+68h] [rbp+10h] BYREF

  v4 = (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v6 = (_QWORD *)*((_QWORD *)this + 11);
  v16 = a2;
  v15 = a2;
  v7 = (_QWORD *)*v6;
  v8 = 0LL;
  while ( v7 != v6
       && !(unsigned __int8)Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator()(
                              &v15,
                              v7 + 2) )
    v7 = (_QWORD *)*v7;
  v9 = v7;
  if ( v7 != v6 )
  {
    while ( 1 )
    {
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        break;
      v12 = v7 + 2;
      if ( !(unsigned __int8)Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1_::operator()(
                               &v16,
                               v7 + 2) )
      {
        v13 = *v12;
        v14 = v7[3];
        *v12 = 0LL;
        v7[3] = 0LL;
        v9[2] = v13;
        v5 = (std::_Ref_count_base *)v9[3];
        v9[3] = v14;
        if ( v5 )
          std::_Ref_count_base::_Decref(v5);
        v9 = (_QWORD *)*v9;
      }
    }
  }
  if ( v9 != v6 )
  {
    v10 = (_QWORD *)v9[1];
    *v10 = v6;
    v6[1] = v10;
    do
    {
      v11 = (_QWORD *)*v9;
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
        (__int64)v5,
        (__int64)v9);
      v9 = v11;
      ++v8;
    }
    while ( v11 != v6 );
    *((_QWORD *)this + 12) -= v8;
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  _Mtx_unlock(v4);
}
