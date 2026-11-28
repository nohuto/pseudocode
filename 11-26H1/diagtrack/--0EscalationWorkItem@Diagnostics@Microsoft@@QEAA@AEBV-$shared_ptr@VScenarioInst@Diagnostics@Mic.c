/*
 * XREFs of ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x18011E278
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ??$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@V?$function@$$A6AXJ@Z@5@AEAVActionExecutionType@23@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@5@@std@@YA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@0@$$QEAV?$function@$$A6AXJ@Z@0@AEAVActionExecutionType@Diagnostics@Microsoft@@AEAV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@@Z @ 0x18019089C (--$make_shared@VEscalationWorkItem@Diagnostics@Microsoft@@AEBV-$shared_ptr@VScenarioInst@Diagnos.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@E@Diagnostics@Microsoft@@SA?AV123@AEBEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18011E3E0 (-CreateOneSettingsConfig@-$DynamicConfig@E@Diagnostics@Microsoft@@SA-AV123@AEBEV-$basic_string_v.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801796CC (--$-0$$V@-$_Ref_count_obj2@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18018401C (--0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV-$vector@V-$shared_ptr@$$CBVIA.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        void *a6)
{
  __int64 v8; // rdx
  __int64 v9; // rax
  std::_Ref_count_base *v10; // rdi
  char v11; // al
  __int64 v12; // rax
  std::_Ref_count_base *v13; // rcx
  const wchar_t *v15; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]
  void *v17; // [rsp+48h] [rbp+10h] BYREF

  v8 = *a2;
  v9 = *(_QWORD *)(v8 + 64);
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v10 = *(std::_Ref_count_base **)(v8 + 64);
  Microsoft::Diagnostics::WorkItem::WorkItem(a1, *(_QWORD *)(v8 + 56));
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EscalationWorkItem::`vftable';
  v15 = L"MaximumNumberOfProcessDumpsPerEscalation";
  v16 = std::_WChar_traits<wchar_t>::length((__int64)L"MaximumNumberOfProcessDumpsPerEscalation");
  LOBYTE(v17) = 20;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(a1 + 112, &v17, &v15, 0LL);
  v15 = L"MaximumNumberOfHeapSnapshotPerEscalation";
  v16 = std::_WChar_traits<wchar_t>::length((__int64)L"MaximumNumberOfHeapSnapshotPerEscalation");
  LOBYTE(v17) = 15;
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::CreateOneSettingsConfig(a1 + 328, &v17, &v15, 0LL);
  std::wstring::wstring((_QWORD *)(a1 + 544));
  v11 = a5;
  *(_BYTE *)(a1 + 576) = a5;
  *(_BYTE *)(a1 + 577) = (v11 != 1) - 4;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 584),
    a6);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(a1 + 600),
    a2);
  if ( !*(_QWORD *)(a1 + 584) )
  {
    v17 = operator new(0x40uLL);
    v12 = std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj2<Microsoft::Diagnostics::EscalationWorkItemOverrides>(v17);
    *(_QWORD *)(a1 + 584) = v12 + 16;
    v13 = *(std::_Ref_count_base **)(a1 + 592);
    *(_QWORD *)(a1 + 592) = v12;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
  return a1;
}
