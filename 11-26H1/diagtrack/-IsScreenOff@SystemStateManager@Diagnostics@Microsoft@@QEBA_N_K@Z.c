/*
 * XREFs of ?IsScreenOff@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18003D8F8
 * Callers:
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x18003D58C (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x18003DE90 (-load@-$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA-AUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ??D?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEBAAEBV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@XZ @ 0x18003F728 (--D-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWork.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::IsScreenOff(
        Microsoft::Diagnostics::SystemStateManager *this,
        unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 377) )
  {
    std::_Atomic_storage<BitTimePair64,8>::load((char *)this + 512, &v11, 0LL);
    if ( v11 >> 1 < a2 )
      return (v11 & 1) == 0;
    v5 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 520);
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 520));
    v6 = *((_QWORD *)this + 78);
    v7 = v6 + *((_QWORD *)this + 79);
    v10[0] = (char *)this + 600;
    while ( 1 )
    {
      v10[1] = v6;
      if ( v6 == v7 )
        break;
      v8 = *(_QWORD *)std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>::operator*(v10);
      if ( v8 >> 1 < a2 )
      {
        _Mtx_unlock(v5);
        return (v8 & 1) == 0;
      }
      v6 = v9 + 1;
    }
    _Mtx_unlock(v5);
  }
  return 0;
}
