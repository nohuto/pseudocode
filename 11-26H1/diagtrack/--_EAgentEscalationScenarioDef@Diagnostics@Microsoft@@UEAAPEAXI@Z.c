/*
 * XREFs of ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802C01A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BFA68 (--1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentEscalationScenarioDef *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::`vector deleting destructor'(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x2D8);
  return this;
}
