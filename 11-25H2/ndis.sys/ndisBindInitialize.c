/*
 * XREFs of ?ndisBindInitialize@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0KPushLock@@QEAA@XZ
 *     ?ndisBindBuilderCleanup@@YAXXZ
 *     ?ndisBindBuilderInitialize@@YAJXZ
 */

__int64 ndisBindInitialize(void)
{
  __int64 result; // rax
  KPushLock *PoolWithTag; // rdx
  KPushLock *v2; // rdx
  KPushLock *v3; // rdx
  __int64 v4; // rdx

  result = ndisBindBuilderInitialize();
  if ( !(_DWORD)result )
  {
    PoolWithTag = (KPushLock *)ExAllocatePoolWithTag(PagedPool, 0x38uLL, 'gbDN');
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->m_Lock.0 = 0LL;
      *(_OWORD *)&PoolWithTag[2].m_Lock.0 = 0LL;
      *(_OWORD *)&PoolWithTag[4].m_Lock.0 = 0LL;
      PoolWithTag[6].m_Lock.Value = 0LL;
      KPushLock::KPushLock(PoolWithTag);
      KPushLock::KPushLock(v2 + 1);
      KPushLock::KPushLock(v3 + 2);
      *(_DWORD *)(v4 + 24) = 0;
      *(_DWORD *)(v4 + 28) = 0;
      *(_QWORD *)(v4 + 32) = 0LL;
      *(_DWORD *)(v4 + 40) = 0;
      *(_DWORD *)(v4 + 44) = 0;
      *(_QWORD *)(v4 + 48) = 0LL;
      result = 0LL;
      qword_140133298 = (PULONG_PTR)v4;
    }
    else
    {
      qword_140133298 = 0LL;
      ndisBindBuilderCleanup();
      return 3221225626LL;
    }
  }
  return result;
}
