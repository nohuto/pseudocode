/*
 * XREFs of ??0CustomInspector@Diagnostics@Microsoft@@QEAA@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x180318468
 * Callers:
 *     ??$make_unique@VCustomInspector@Diagnostics@Microsoft@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@$0A@@std@@YA?AV?$unique_ptr@VCustomInspector@Diagnostics@Microsoft@@U?$default_delete@VCustomInspector@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@0@@Z @ 0x180318290 (--$make_unique@VCustomInspector@Diagnostics@Microsoft@@V-$function@$$A6A_NV-$basic_string_view@_.c)
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1803187FC (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x18002C52C (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CustomInspector::CustomInspector(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx

  *a1 = &Microsoft::Diagnostics::CustomInspector::`vftable';
  std::function<void (void)>::function<void (void)>((__int64)(a1 + 1), a2);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v4);
  return a1;
}
