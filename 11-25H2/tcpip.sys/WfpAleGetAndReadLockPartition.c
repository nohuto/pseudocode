/*
 * XREFs of WfpAleGetAndReadLockPartition
 * Callers:
 *     WfpAleFindRemoteEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetAndReadLockPartition(unsigned int a1, _LOCK_STATE_EX *a2)
{
  __int64 v2; // rdi
  int v5; // ebp
  unsigned int v6; // r14d
  unsigned __int64 v7; // rsi
  KIRQL CurrentIrql; // bl
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _DWORD *v12; // rdx
  __int64 v13; // rdi
  int v14; // ebp
  KIRQL v15; // bl
  __int64 v16; // rcx

  v2 = pRemoteEndpointTable;
  v5 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v6 = v5 & a1;
  v7 = (unsigned __int64)(v5 & a1) << 7;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v7 + v2 + 64), a2, 0);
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
      v11 = v7 + v10;
      if ( gWfpPerProContext )
      {
        v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v12 == 4 )
        {
          *v12 = 0;
        }
      }
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v11 + 64), a2);
      v13 = pRemoteEndpointTable;
      v14 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v6 = v14 & a1;
      v7 = (unsigned __int64)(v14 & a1) << 7;
      v15 = KeGetCurrentIrql();
      NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v7 + v13 + 64), a2, 0);
      if ( v15 != 2 && gWfpPerProContext )
      {
        v16 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        *(_QWORD *)(v16 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v16 = 4;
      }
      v10 = pRemoteEndpointTable;
    }
    while ( v14 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  return v6;
}
