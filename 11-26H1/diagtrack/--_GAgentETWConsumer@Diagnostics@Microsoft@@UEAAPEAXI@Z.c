/*
 * XREFs of ??_GAgentETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802F5690
 * Callers:
 *     ??_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x1802F5680 (--_EAgentETWConsumer@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F5368 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentETWConsumer *__fastcall Microsoft::Diagnostics::AgentETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::AgentETWConsumer::~AgentETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF20);
  return this;
}
