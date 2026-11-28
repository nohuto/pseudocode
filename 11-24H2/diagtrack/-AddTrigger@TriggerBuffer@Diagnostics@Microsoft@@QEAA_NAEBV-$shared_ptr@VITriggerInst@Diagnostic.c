/*
 * XREFs of ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18003F11C
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180293C0C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x18002ABF4 (--$construct@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocato.c)
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18003F258 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180168A80 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175E48 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TriggerBuffer::AddTrigger(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  unsigned __int64 v5; // rax
  const struct _GUID *v7; // rax
  const char *v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rsi
  Microsoft::Diagnostics::TriggerBufferMonitor *v13; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 48);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 48));
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 < *(_QWORD *)(a1 + 40) )
  {
    if ( *(_QWORD *)(a1 + 16) <= v5 + 1 )
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
    v9 = *(_QWORD *)(a1 + 16) - 1LL;
    v10 = *(_QWORD *)(a1 + 24) & v9;
    *(_QWORD *)(a1 + 24) = v10;
    v11 = *(_QWORD *)(a1 + 32) + v10;
    v12 = v11 & v9;
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v12) )
    {
      v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v12) = v11;
    }
    std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v11,
      *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8 * v12),
      a2);
    ++*(_QWORD *)(a1 + 32);
    v13 = *(Microsoft::Diagnostics::TriggerBufferMonitor **)(a1 + 88);
    if ( v13 )
    {
      v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 80LL))(*a2);
      Microsoft::Diagnostics::TriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(v13, v7);
    }
    if ( !SetEvent(*(HANDLE *)(a1 + 80)) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9D3,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v8);
    _Mtx_unlock(v4);
    return 1;
  }
  else
  {
    _Mtx_unlock(v4);
    return 0;
  }
}
