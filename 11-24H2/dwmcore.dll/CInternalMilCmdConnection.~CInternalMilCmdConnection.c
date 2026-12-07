/*
 * XREFs of ??1CInternalMilCmdConnection@@UEAA@XZ
 * Callers:
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 * Callees:
 *     ??1CChannelTable@@UEAA@XZ
 *     ??1CConnection@@UEAA@XZ
 */

void __fastcall CInternalMilCmdConnection::~CInternalMilCmdConnection(CInternalMilCmdConnection *this)
{
  CChannelTable::~CChannelTable((_RTL_CRITICAL_SECTION *)((char *)this + 48));
  CConnection::~CConnection((void **)this);
}
