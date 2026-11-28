/*
 * XREFs of ??1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x180331E58
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180331E08 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@VCustomInspector@.c)
 *     ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180331F20 (--_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180331FDC (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_1_::dtor$2 @ 0x18038B82A (_Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCustomInspectorMap_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CustomInspector::~CustomInspector(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 8, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
