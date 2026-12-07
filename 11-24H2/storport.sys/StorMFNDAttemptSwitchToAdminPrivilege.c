/*
 * XREFs of StorMFNDAttemptSwitchToAdminPrivilege
 * Callers:
 *     StorMFNDChildPFControl
 *     StorMFNDNameSpaceReadWrite
 *     StorMFNDNSPageMapControl
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDNamespacePageMap
 *     StorResetMFND
 *     StorSetMFNDChildPFCommandPermission
 *     StorSetMFNDChildPFGlobalProperty
 *     StorSetMFNDChildPFQoS
 *     StorSetMFNDChildPFQoSStatisticsProperty
 *     StorSetMFNDChildPFQueuesState
 *     StorSetMFNDChildPFSettings
 *     StorSetMFNDMigrationQoS
 *     StorSetMFNDOperationInfo
 * Callees:
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorMFNDAttemptSwitchToAdminPrivilege(__int64 a1)
{
  signed __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r8
  unsigned int v5; // ebx

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 6160) + 128LL));
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 6160) + 120LL), 1uLL);
  v3 = *(_QWORD *)(a1 + 6160);
  v4 = v2 + 1;
  if ( v4 != 1 )
  {
    if ( v4 <= 1 )
    {
      *(_DWORD *)(v3 + 8) |= 4u;
      v5 = -1073741595;
      goto LABEL_10;
    }
    if ( *(_DWORD *)(v3 + 32) != 1 )
    {
      *(_DWORD *)(v3 + 8) |= 2u;
      v5 = -1073741436;
      goto LABEL_10;
    }
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v3 + 32) == 1 )
  {
    *(_DWORD *)(v3 + 8) |= 0x10u;
LABEL_5:
    v5 = 0;
    goto LABEL_10;
  }
  v5 = StorSetMFNDOperationPrivilege(a1, 1);
LABEL_10:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 6160) + 128LL));
  return v5;
}
