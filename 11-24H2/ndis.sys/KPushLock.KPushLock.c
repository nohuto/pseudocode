/*
 * XREFs of ??0KPushLock@@QEAA@XZ
 * Callers:
 *     ??0_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 *     ?ndisBindInitialize@@YAJXZ
 *     ?ndisPDInitialize@@YAJXZ
 * Callees:
 *     <none>
 */

KPushLock *__fastcall KPushLock::KPushLock(KPushLock *this)
{
  this->m_Lock.Value = 0LL;
  return this;
}
