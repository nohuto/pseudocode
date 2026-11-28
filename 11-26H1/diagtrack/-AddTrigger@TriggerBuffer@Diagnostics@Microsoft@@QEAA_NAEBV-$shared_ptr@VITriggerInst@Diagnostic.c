/*
 * XREFs of ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180034784
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180034968 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800FF020 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518 (-_Address_subscript@-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VIFilterNode@Diagnostics@M.c)
 *     ?_Getblock@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_J_K@Z @ 0x1802AAE78 (-_Getblock@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::TriggerBuffer::AddTrigger(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rsi
  void *v8; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor *v9; // rsi
  const struct _GUID *v10; // rax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1 + 48;
  if ( _Mtx_lock((_Mtx_t)(a1 + 48)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
LABEL_15:
    *(_DWORD *)(v4 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180034920LL);
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 >= *(_QWORD *)(a1 + 40) )
  {
    _Mtx_unlock((_Mtx_t)v4);
    return 0;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 16) <= v5 + 1 )
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(a1);
    *(_QWORD *)(a1 + 24) &= *(_QWORD *)(a1 + 16) - 1LL;
    v6 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24);
    v7 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Getblock(a1, v6);
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) )
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) = std::_Allocate<16,std::_Default_allocate_traits>(16LL);
    v8 = (void *)std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
                   a1,
                   v6);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v8,
      a2);
    ++*(_QWORD *)(a1 + 32);
    v9 = *(Microsoft::Diagnostics::TriggerBufferMonitor **)(a1 + 136);
    if ( v9 )
    {
      v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 80LL))(*a2);
      Microsoft::Diagnostics::TriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(v9, v10);
    }
    if ( !SetEvent(*(HANDLE *)(a1 + 128)) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9D8,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v11);
    _Mtx_unlock((_Mtx_t)v4);
    return 1;
  }
}
