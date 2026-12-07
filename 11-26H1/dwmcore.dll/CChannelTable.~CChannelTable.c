/*
 * XREFs of ??1CChannelTable@@UEAA@XZ
 * Callers:
 *     ??1CInternalMilCmdConnection@@UEAA@XZ
 *     ??_GCChannelTable@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CChannelTable::~CChannelTable(_RTL_CRITICAL_SECTION *this)
{
  HANDLE LockSemaphore; // rcx

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CChannelTable::`vftable';
  DeleteCriticalSection(this + 1);
  LockSemaphore = this->LockSemaphore;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&HANDLE_TABLE::`vftable';
  operator delete(LockSemaphore);
}
