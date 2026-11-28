/*
 * XREFs of WfpAlePartitionProcessorAddHandler @ 0x140163AE4
 * Callers:
 *     InetStackProcessorAddHandler @ 0x140145940 (InetStackProcessorAddHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x140163568 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpAleGetPartitionCount @ 0x140163720 (WfpAleGetPartitionCount.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x140163D84 (WfpRepartitionRemoteEndPointbHashTable.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlePartitionProcessorAddHandler(__int64 a1, int a2)
{
  unsigned int v2; // r15d
  unsigned int PartitionCount; // eax
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rbp
  struct _LOCK_STATE_EX *v8; // r14
  __int64 v9; // r12
  unsigned int v10; // ebx
  unsigned __int64 v11; // rbx
  struct _LOCK_STATE_EX *v12; // rsi
  struct _LOCK_STATE_EX v14; // [rsp+40h] [rbp-F8h] BYREF
  char v15; // [rsp+43h] [rbp-F5h] BYREF

  if ( a2 == 1 )
  {
    KeWaitForSingleObject(&WfpRepartitionSemaphore, Executive, 0, 0, 0LL);
    v2 = *(_DWORD *)pRemoteEndpointTable;
    PartitionCount = WfpAleGetPartitionCount();
    v4 = PartitionCount;
    v5 = PartitionCount - 1;
    if ( PartitionCount != v2 )
    {
      KeFlushQueuedDpcs();
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), &v14);
      if ( (unsigned int)v4 > 1 )
      {
        v7 = 128LL;
        v8 = (struct _LOCK_STATE_EX *)&v15;
        v9 = (unsigned int)v5;
        do
        {
          WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v7 + pRemoteEndpointTable + 64), v8++);
          v7 += 128LL;
          --v9;
        }
        while ( v9 );
      }
      if ( byte_1402338A9 < 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *(unsigned int *)(pRemoteEndpointTable + 8),
          &PARTITION_HOT_ADD,
          v6,
          *(unsigned int *)pRemoteEndpointTable,
          *(unsigned int *)(pRemoteEndpointTable + 8),
          v4,
          (unsigned int)v5);
      v10 = 0;
      *(_DWORD *)pRemoteEndpointTable = v4;
      for ( *(_DWORD *)(pRemoteEndpointTable + 8) = v5; v10 < v2; ++v10 )
        WfpRepartitionRemoteEndPointbHashTable(v10);
      if ( (_DWORD)v5 )
      {
        v11 = (unsigned __int64)(unsigned int)v5 << 7;
        v12 = (struct _LOCK_STATE_EX *)((char *)&v14 + 2 * v5 + (unsigned int)v5);
        do
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v11 + pRemoteEndpointTable + 64), v12--);
          v11 -= 128LL;
          LODWORD(v5) = v5 - 1;
        }
        while ( (_DWORD)v5 );
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), &v14);
    }
    KeReleaseSemaphore(&WfpRepartitionSemaphore, 0, 1, 0);
  }
  return 0LL;
}
