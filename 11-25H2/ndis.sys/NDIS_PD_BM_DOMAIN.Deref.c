/*
 * XREFs of ?Deref@NDIS_PD_BM_DOMAIN@@QEAAXXZ
 * Callers:
 *     ?ndisPDCleanupPDBlock@@YAXPEAU_NDIS_PD_BLOCK@@@Z
 *     ?ndisPDInitializeMiniportBufferManagement@@YAJPEAU_NDIS_PD_BLOCK@@@Z
 * Callees:
 *     ??1NDIS_PD_BM_DOMAIN@@QEAA@XZ
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 */

void __fastcall NDIS_PD_BM_DOMAIN::Deref(NDIS_PD_BM_DOMAIN *this)
{
  KPushLockBase *m_Lock; // rsi
  bool m_Entered; // di
  bool v4; // zf
  KLockHolder::<unnamed_type_m_State> m_State; // ecx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int32 v9; // ecx
  KLockHolder v10; // [rsp+20h] [rbp-28h] BYREF

  m_Lock = (KPushLockBase *)qword_140133168;
  v10.m_Lock = (KPushLockBase *)qword_140133168;
  KeEnterCriticalRegion();
  m_Entered = 1;
  v10.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)m_Lock, 0);
  v4 = (*(_DWORD *)this)-- == 1;
  m_State = Exclusive;
  v10.m_State = Exclusive;
  if ( v4 )
  {
    v6 = *((_QWORD *)this + 1);
    v7 = (_QWORD *)((char *)this + 8);
    if ( v6 )
    {
      if ( *(_QWORD **)(v6 + 8) != v7 || (v8 = (_QWORD *)*((_QWORD *)this + 2), (_QWORD *)*v8 != v7) )
      {
        __fastfail(3u);
      }
      *v8 = v6;
      *(_QWORD *)(v6 + 8) = v8;
      *v7 = 0LL;
    }
    KLockHolder::ReleaseExclusive(&v10);
    NDIS_PD_BM_DOMAIN::~NDIS_PD_BM_DOMAIN((void (**)(void))this);
    ExFreePoolWithTag(this, 'mADN');
    m_State = v10.m_State;
    m_Entered = v10.m_Region.m_Entered;
    m_Lock = v10.m_Lock;
  }
  v9 = m_State - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
    {
      goto LABEL_13;
    }
    ExReleasePushLockExclusiveEx((PULONG_PTR)m_Lock, 0);
  }
  else
  {
    ExReleasePushLockEx((__int64)m_Lock, 0LL);
  }
  m_Entered = 0;
  KeLeaveCriticalRegion();
LABEL_13:
  if ( m_Entered )
  {
    KeLeaveCriticalRegion();
  }
}
