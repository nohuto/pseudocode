/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180194464
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18014531C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::TraceManager::TraceManager_::_5_::_lambda_1__void_::_Do_call @ 0x1802DB5D0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--TraceManager--TraceManager_--_5_-_ea_1802DB5D0.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9B98 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180144C64 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014544C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  char v2; // si
  GUID *v3; // rdi
  __int64 Data1_low; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _Mtx_t v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  char v10; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v8, (__int64)this + 272);
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 8) )
  {
    *((_BYTE *)this + 9) = 1;
  }
  else
  {
    v2 = 0;
    v3 = (GUID *)&unk_1803C377C;
    do
    {
      Data1_low = LOBYTE(v3->Data1);
      if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) != 0 || !*(_BYTE *)(*((_QWORD *)this + Data1_low + 2) + 905LL) )
      {
        v2 |= (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + Data1_low + 2) + 152LL))(*((_QWORD *)this
                                                                                                + Data1_low
                                                                                                + 2));
      }
      else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 32836LL) )
      {
        v10 = v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v5,
          byte_18041AA06,
          v6,
          v7,
          (__int64)&v10);
      }
      v3 = (GUID *)((char *)v3 + 1);
    }
    while ( v3 != &Microsoft::Diagnostics::TraceSessionUsage::k_EventTracingSessionCounterSetGuid );
    if ( v2 )
      Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
  }
  if ( v9 )
    _Mtx_unlock(v8);
}
