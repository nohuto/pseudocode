/*
 * XREFs of ?Free@MxWorkItem@@QEAAXXZ
 * Callers:
 *     ??1FxSystemWorkItem@@UEAA@XZ
 *     ??1FxThreadedEventQueue@@QEAA@XZ
 *     ??1FxWorkItem@@UEAA@XZ
 *     ?PnpDeviceUsageNotification@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 * Callees:
 *     <none>
 */

void __fastcall MxWorkItem::Free(MxWorkItem *this)
{
  struct _IO_WORKITEM *m_WorkItem; // rcx

  m_WorkItem = this->m_WorkItem;
  if ( m_WorkItem )
  {
    IoFreeWorkItem(m_WorkItem);
    this->m_WorkItem = 0LL;
  }
}
