/*
 * XREFs of ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800528C0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1800D1740 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$2 @ 0x1803681A9 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$4 @ 0x18036CAB6 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??R?$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z @ 0x180169180 (--R-$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState(
        Microsoft::Diagnostics::EscalationWorkItemState *this)
{
  std::wstring::_Tidy_deallocate((char *)this + 232);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((char *)this + 224);
  std::wstring::_Tidy_deallocate((char *)this + 168);
  if ( *((_QWORD *)this + 8) )
    std::default_delete<JsonBuilder>::operator()();
  std::wstring::_Tidy_deallocate((char *)this + 32);
}
