/*
 * XREFs of CiTaskIndexDereference
 * Callers:
 *     CiCreateTaskIndexClientFromThread
 *     CiDispatchClose
 *     CiDispatchCreateTaskIndexClient
 *     CiThreadCleanup
 *     CiThreadCreate
 * Callees:
 *     CiAcquireTaskIndexListLock
 *     CiReleaseTaskIndexListLock
 *     CiSchedulerRemoveTaskIndex
 *     CiTaskIndexRemove
 */

void __fastcall CiTaskIndexDereference(_QWORD *P)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax

  _m_prefetchw(P + 6);
  v2 = P[6];
  while ( v2 - 1 > 0 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64(P + 6, v2 - 1, v2);
    if ( v3 == v2 )
    {
      return;
    }
  }
  if ( v2 != 1 )
  {
    __fastfail(0xEu);
  }
  CiAcquireTaskIndexListLock();
  v4 = _InterlockedExchangeAdd64(P + 6, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    CiTaskIndexRemove((__int64)P);
    CiReleaseTaskIndexListLock();
    if ( P )
    {
      CiSchedulerRemoveTaskIndex((__int64)P);
      ExFreePoolWithTag(P, 0);
    }
  }
  else
  {
    CiReleaseTaskIndexListLock();
  }
}
