/*
 * XREFs of ??_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026C080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026BE6C (--1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::IAgentIoReceiver::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
