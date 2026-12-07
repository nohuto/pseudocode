/*
 * XREFs of ??_GEjectParams@@QEAAPEAXI@Z
 * Callers:
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z
 *     ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 */

CMountPoint **__fastcall EjectParams::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(*this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
