/*
 * XREFs of WfpAleGetAndWriteLockPartition
 * Callers:
 *     LruCleanupDpcRoutine
 *     WfpAleActivatePendedEndpoint
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleDeletePendedRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetAndWriteLockPartition(unsigned int a1, _LOCK_STATE_EX *a2)
{
  __int64 v2; // rdi
  int v5; // ebp
  unsigned int v6; // esi
  unsigned __int64 v7; // r14
  KIRQL CurrentIrql; // bl
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v12; // rbx
  _DWORD *v13; // rdx
  __int64 v14; // rdi
  int v15; // ebp
  KIRQL v16; // bl
  __int64 v17; // rcx

  v2 = pRemoteEndpointTable;
  v5 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v6 = v5 & a1;
  v7 = (unsigned __int64)(v5 & a1) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v7 + v2 + 64), a2, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v9 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v9 = 4;
  }
  v10 = pRemoteEndpointTable;
  if ( v5 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      v12 = v7 + v10;
      if ( gWfpPerProContext )
      {
        v13 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v13 == 4 )
        {
          *v13 = 0;
        }
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v12 + 64), a2);
      v14 = pRemoteEndpointTable;
      v15 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v6 = v15 & a1;
      v7 = (unsigned __int64)(v15 & a1) << 7;
      v16 = KeGetCurrentIrql();
      NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v7 + v14 + 64), a2, 0);
      if ( v16 != 2 && gWfpPerProContext )
      {
        v17 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        *(_QWORD *)(v17 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v17 = 4;
      }
      v10 = pRemoteEndpointTable;
    }
    while ( v15 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  return v6;
}
