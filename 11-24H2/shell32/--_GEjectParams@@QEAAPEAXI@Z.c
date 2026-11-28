/*
 * XREFs of ??_GEjectParams@@QEAAPEAXI@Z @ 0x1805AC6F0
 * Callers:
 *     ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1805ACBC0 (-EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x1805AEC20 (-_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMountPoint **__fastcall EjectParams::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(*this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
