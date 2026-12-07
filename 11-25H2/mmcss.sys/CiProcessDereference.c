/*
 * XREFs of CiProcessDereference
 * Callers:
 *     CiDispatchClose
 *     CiDispatchCreateNotificationClient
 *     CiProcessNotification
 *     CiThreadCleanup
 *     CiThreadCreate
 * Callees:
 *     CiSystemAcquirePushLock
 */

void __fastcall CiProcessDereference(char *P)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax

  _m_prefetchw(P + 32);
  v2 = *((_QWORD *)P + 4);
  while ( v2 - 1 > 0 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)P + 4, v2 - 1, v2);
    if ( v3 == v2 )
    {
      return;
    }
  }
  if ( v2 != 1 )
  {
    __fastfail(0xEu);
  }
  CiSystemAcquirePushLock(&CiProcessTreeLock);
  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 4, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    RtlRbRemoveNode((PRTL_RB_TREE)&CiProcessTree, (PRTL_BALANCED_NODE)(P + 40));
    unk_1400091F8 = 0LL;
    ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
    ObfDereferenceObject(*((PVOID *)P + 10));
    ExFreePoolWithTag(P, 'PscM');
  }
  else
  {
    unk_1400091F8 = 0LL;
    ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
  }
}
