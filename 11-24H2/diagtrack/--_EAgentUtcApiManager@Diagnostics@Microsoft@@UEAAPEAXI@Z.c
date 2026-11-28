/*
 * XREFs of ??_EAgentUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ECFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801EC1E4 (--1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::AgentUtcApiManager::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::AgentUtcApiManager::~AgentUtcApiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
