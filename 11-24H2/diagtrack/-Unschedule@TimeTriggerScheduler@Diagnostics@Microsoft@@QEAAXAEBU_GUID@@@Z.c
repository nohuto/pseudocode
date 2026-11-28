/*
 * XREFs of ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180025C2C
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AFD4 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180025CD0 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     std::remove_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst_________Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1___ @ 0x1801869FC (std--remove_if_std--_List_iterator_std--_List_val_std--_List_simple_types_std--shared_ptr_Micros.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18018A0AC (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        const struct _GUID *a2)
{
  struct _Mtx_internal_imp_t *v4; // rbp
  _QWORD *v5; // r14
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  char *v10; // [rsp+20h] [rbp-28h]
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8);
  v10 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v5 = (_QWORD *)*((_QWORD *)this + 5);
  v6 = *(_QWORD **)std::remove_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::shared_ptr_Microsoft::Diagnostics::TimeTriggerInst_________Microsoft::Diagnostics::TimeTriggerScheduler::Unschedule_::_2_::_lambda_1___(
                     &v11,
                     *v5,
                     v5,
                     a2,
                     v10,
                     1);
  if ( v6 != v5 )
  {
    v7 = (_QWORD *)v6[1];
    *v7 = v5;
    v5[1] = v7;
    v8 = 0LL;
    do
    {
      v9 = (_QWORD *)*v6;
      std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>();
      v6 = v9;
      ++v8;
    }
    while ( v9 != v5 );
    *((_QWORD *)this + 6) -= v8;
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  _Mtx_unlock(v4);
}
