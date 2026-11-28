/*
 * XREFs of ??_EAgentUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180242970
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180241C94 (--1AgentUtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::AgentUtcApiManager::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::AgentUtcApiManager::~AgentUtcApiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x140);
  return this;
}
