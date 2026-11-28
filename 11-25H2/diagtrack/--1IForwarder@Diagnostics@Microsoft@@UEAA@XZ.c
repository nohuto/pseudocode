/*
 * XREFs of ??1IForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180128C5C
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0 @ 0x18035D887 (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$2_0 @ 0x18035DA5B (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$2_0.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$0_0 @ 0x18035F562 (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$0_0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IForwarder::~IForwarder(Microsoft::Diagnostics::IForwarder *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IForwarder *)((char *)this + 16));
}
