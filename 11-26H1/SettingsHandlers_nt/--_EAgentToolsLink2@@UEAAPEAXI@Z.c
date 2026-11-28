/*
 * XREFs of ??_EAgentToolsLink2@@UEAAPEAXI@Z @ 0x180220490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentToolsLink2@@UEAA@XZ @ 0x180220440 (--1AgentToolsLink2@@UEAA@XZ.c)
 */

AgentToolsLink2 *__fastcall AgentToolsLink2::`vector deleting destructor'(AgentToolsLink2 *this, char a2)
{
  AgentToolsLink2::~AgentToolsLink2(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
