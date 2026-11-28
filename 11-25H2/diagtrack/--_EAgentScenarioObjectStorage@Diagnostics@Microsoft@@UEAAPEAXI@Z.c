/*
 * XREFs of ??_EAgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EC410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EB624 (--1AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentScenarioObjectStorage *__fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::`vector deleting destructor'(
        Microsoft::Diagnostics::AgentScenarioObjectStorage *this,
        char a2)
{
  Microsoft::Diagnostics::AgentScenarioObjectStorage::~AgentScenarioObjectStorage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
