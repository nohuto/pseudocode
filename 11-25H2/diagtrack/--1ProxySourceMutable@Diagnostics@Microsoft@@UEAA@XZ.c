/*
 * XREFs of ??1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E8658
 * Callers:
 *     ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E8710 (--_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxySourceMutable::~ProxySourceMutable(
        Microsoft::Diagnostics::ProxySourceMutable *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxySourceMutable *)((char *)this + 40));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ProxySourceMutable *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
}
