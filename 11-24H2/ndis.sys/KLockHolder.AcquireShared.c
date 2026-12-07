/*
 * XREFs of ?AcquireShared@KLockHolder@@QEAAXXZ
 * Callers:
 *     ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 *     ?ForEachLink@NDIS_BIND_DRIVER_BASE@@QEAAXP6AXPEAUNDIS_BIND_LINK_BASE@@@Z@Z
 * Callees:
 *     <none>
 */

void __fastcall KLockHolder::AcquireShared(KLockHolder *this)
{
  KPushLockBase *m_Lock; // rcx

  KeEnterCriticalRegion();
  m_Lock = this->m_Lock;
  this->m_Region.m_Entered = 1;
  ExAcquirePushLockSharedEx((PULONG_PTR)m_Lock, 0);
  this->m_State = Shared;
}
