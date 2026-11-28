/*
 * XREFs of ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012D52C
 * Callers:
 *     ?OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015967C (-OnEndScenarioParsing@TraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::TraceManager::TraceManager_::_5_::_lambda_1__void_::_Do_call @ 0x1802A7B40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--TraceManager--TraceManager_--_5_-_ea_1802A7B40.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18010B92C (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012D6E0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180151AE4 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::OnTraceExpiry(Microsoft::Diagnostics::TraceManager *this)
{
  char v2; // si
  unsigned __int8 *v3; // rdi
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _Mtx_t v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  char v10; // [rsp+50h] [rbp+8h] BYREF

  v8 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 224);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 224));
  v9 = 1;
  if ( *((_BYTE *)this + 8) )
  {
    *((_BYTE *)this + 9) = 1;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v8);
  }
  else
  {
    v2 = 0;
    v3 = (unsigned __int8 *)&unk_1803B4BB0;
    do
    {
      v4 = *v3;
      if ( (((_WORD)qword_180473112 - 2) & 0xFFFD) != 0 || !*(_BYTE *)(*((_QWORD *)this + v4 + 2) + 809LL) )
      {
        v2 |= (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v4 + 2) + 152LL))(*((_QWORD *)this + v4 + 2));
      }
      else if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 32836LL) )
      {
        v10 = v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
          v5,
          byte_180406678,
          v6,
          v7,
          (__int64)&v10);
      }
      ++v3;
    }
    while ( v3 != (unsigned __int8 *)&unk_1803B4BB4 );
    if ( v2 )
      Microsoft::Diagnostics::TraceManager::UnthrottleHighestPriorityTraces(this);
    Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(this);
    _Mtx_unlock(v8);
  }
}
