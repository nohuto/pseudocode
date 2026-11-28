/*
 * XREFs of ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF124
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5414 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$list@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@QEAU21@$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x1800DF23C (--$_Emplace@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$list@V-$shared_ptr@VT.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0148 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::Schedule(
        Microsoft::Diagnostics::TimeTriggerScheduler *this,
        _QWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rax
  int v6; // r8d
  int v7; // r9d
  _QWORD *v8; // [rsp+30h] [rbp-48h] BYREF
  _Mtx_t v9; // [rsp+38h] [rbp-40h] BYREF
  char v10; // [rsp+40h] [rbp-38h]
  _BYTE v11[32]; // [rsp+48h] [rbp-30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v9, (__int64)this + 8);
  v4 = *a2;
  *(_QWORD *)(v4 + 1040) = GetTickCount64();
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 2) != 0 && (qword_1804793D0 & 2) == qword_1804793D0 )
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a2 + 136LL))(*a2, v11);
    if ( v5[3] > 7uLL )
      v5 = (_QWORD *)*v5;
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_180419274,
      v6,
      v7,
      (__int64)&v8);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  std::list<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Emplace<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
    (char *)this + 88,
    *((_QWORD *)this + 11),
    a2);
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  if ( v10 )
    _Mtx_unlock(v9);
}
