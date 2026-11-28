/*
 * XREFs of ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1801DCEB8
 * Callers:
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180112118 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E1B7C (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7230 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1801EBFA8 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F303C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F39A8 (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180017888 (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_s.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18013C0D8 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1801DCFC4 (--0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$_Emplace@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801DD03C (--$_Emplace@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$unique_ptr@VConditionalTimer@.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802525B4 (--1ConditionalTimer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 *v5; // rsi
  __int64 v6; // rcx
  Microsoft::Diagnostics::ConditionalTimer *v7; // rbx
  __int64 v8; // rax
  Microsoft::Diagnostics::ConditionalTimer *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  Microsoft::Diagnostics::ConditionalTimer *v12; // rbx
  __int128 v14; // [rsp+20h] [rbp-39h] BYREF
  _Mtx_t v15; // [rsp+30h] [rbp-29h] BYREF
  char v16; // [rsp+38h] [rbp-21h]
  _BYTE v17[16]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v18[96]; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::Diagnostics::ConditionalTimer *v19; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+77h]

  v20 = a3;
  v5 = (__int64 *)(a1 + 88);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v15, a1 + 8);
  if ( std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Find<std::wstring_view>(
         v5,
         (__int64)a2) != (__int64 *)*v5 )
  {
    _o_terminate(v6);
    JUMPOUT(0x1801DCFBDLL);
  }
  v7 = (Microsoft::Diagnostics::ConditionalTimer *)operator new(0x90uLL);
  v19 = v7;
  v8 = std::function<void (void)>::function<void (void)>((__int64)v18);
  v14 = *a2;
  v9 = (Microsoft::Diagnostics::ConditionalTimer *)Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer(
                                                     v7,
                                                     &v14,
                                                     v8);
  v19 = v9;
  v10 = (_QWORD *)((char *)v9 + 8);
  if ( *((_QWORD *)v9 + 4) > 7uLL )
    v10 = (_QWORD *)*((_QWORD *)v9 + 1);
  *(_QWORD *)&v14 = v10;
  *((_QWORD *)&v14 + 1) = *((_QWORD *)v9 + 3);
  ((void (__fastcall *)(__int64 *, _BYTE *, __int128 *, Microsoft::Diagnostics::ConditionalTimer **))std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>,std::less<void>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>>,0>>::_Emplace<std::wstring_view,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>)(
    v5,
    v17,
    &v14,
    &v19);
  v12 = v19;
  if ( v19 )
  {
    Microsoft::Diagnostics::ConditionalTimer::~ConditionalTimer(v19);
    operator delete(v12, (const struct std::nothrow_t *)0x90);
  }
  if ( v16 )
    _Mtx_unlock(v15);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a3, v11);
}
