/*
 * XREFs of ??_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180221BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802219B4 (--1IAgentIoReceiver@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::IAgentIoReceiver::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
