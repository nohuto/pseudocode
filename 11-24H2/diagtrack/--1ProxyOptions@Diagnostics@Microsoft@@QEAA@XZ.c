/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014DAD0
 * Callers:
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x1800281F0 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??1HttpSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x180029A9C (--1HttpSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802F2174 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x180355CBE (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x180355CD0 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 *     __lambda_1e3972abfebc094de8eb5380aac5aab5_::operator()_::_1_::dtor$0 @ 0x180379144 (__lambda_1e3972abfebc094de8eb5380aac5aab5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(Microsoft::Diagnostics::ProxyOptions *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyOptions *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyOptions *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
