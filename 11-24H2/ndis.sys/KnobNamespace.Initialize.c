/*
 * XREFs of ?Initialize@KnobNamespace@@QEAAXPEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 * Callers:
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 * Callees:
 *     ?AcquireExclusive@KPushLockBase@@QEAAXXZ
 *     ?ReleaseExclusive@KPushLockBase@@QEAAXXZ
 */

void __fastcall KnobNamespace::Initialize(
        KnobNamespace *this,
        struct _DRIVER_OBJECT *a2,
        struct _CONFIG_KNOB_NAMESPACE *a3)
{
  int v3; // eax
  __int128 v5; // xmm0
  _LIST_ENTRY *v6; // rax
  _LIST_ENTRY *p_m_globalLinkage; // rbx

  v3 = *(_DWORD *)&a3->ObjectId.Data4[4];
  v5 = *(_OWORD *)&a3->NamespaceType;
  this->m_driverObject = a2;
  *(_OWORD *)&this->m_id.NamespaceType = v5;
  *(_DWORD *)&this->m_id.ObjectId.Data4[4] = v3;
  this->m_collectionList.Blink = &this->m_collectionList;
  this->m_collectionList.Flink = &this->m_collectionList;
  KeEnterCriticalRegion();
  KPushLockBase::AcquireExclusive((KPushLockBase *)&qword_140121B68);
  v6 = (_LIST_ENTRY *)qword_140121B78;
  p_m_globalLinkage = &this->m_globalLinkage;
  if ( *(__int64 **)qword_140121B78 != &qword_140121B70 )
  {
    __fastfail(3u);
  }
  p_m_globalLinkage->Flink = (_LIST_ENTRY *)&qword_140121B70;
  p_m_globalLinkage->Blink = v6;
  v6->Flink = p_m_globalLinkage;
  qword_140121B78 = (__int64)p_m_globalLinkage;
  KPushLockBase::ReleaseExclusive((KPushLockBase *)&qword_140121B68);
  KeLeaveCriticalRegion();
}
