/*
 * XREFs of ??_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802D3E80
 * Callers:
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1802D3E70 (--_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D3B50 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::AgentETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::AgentETWConsumer::~AgentETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC78);
  return this;
}
