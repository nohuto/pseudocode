/*
 * XREFs of CmpLogCheckpoint
 * Callers:
 *     CmpCleanupTransactionState
 *     CmpStopRMLog
 *     CmpTransWriteLog
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 *     memset_0
 */

__int64 __fastcall CmpLogCheckpoint(__int64 a1, __int64 a2, char a3)
{
  NTSTATUS LogFileInformation; // edi
  char *NextElement; // rax
  CLFS_INFORMATION *Pool2; // rax
  CLFS_INFORMATION *v8; // rbx
  CLFS_INFORMATION *v9; // rax
  CLFS_INFORMATION *v10; // rbx
  char v11; // dl
  void *v13; // rcx
  NTSTATUS v14; // eax
  const CLFS_LSN *v15; // r14
  CLFS_CONTAINER_ID v16; // ebx
  CLFS_LSN plsn; // [rsp+40h] [rbp-C0h] BYREF
  ULONG pcbInfoBuffer[2]; // [rsp+48h] [rbp-B8h] BYREF
  ULONG pcbWritten; // [rsp+50h] [rbp-B0h] BYREF
  CLFS_LSN pvRestartBuffer; // [rsp+58h] [rbp-A8h] BYREF
  CLFS_LSN plsnNext; // [rsp+60h] [rbp-A0h] BYREF
  CLFS_INFORMATION pinfoBuffer; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[32]; // [rsp+F0h] [rbp-10h] BYREF
  ULONG *v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  int v26; // [rsp+11Ch] [rbp+1Ch]

  LogFileInformation = 0;
  *(_QWORD *)pcbInfoBuffer = 0LL;
  pvRestartBuffer.ullOffset = 0LL;
  plsn.ullOffset = CLFS_LSN_INVALID_EXT;
  plsnNext.ullOffset = CLFS_LSN_NULL_EXT;
  pcbWritten = 120;
  memset_0(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  LOCK_TRANSACTION_LIST();
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), (_QWORD **)pcbInfoBuffer, 0);
    if ( !NextElement )
    {
      break;
    }
    v15 = (const CLFS_LSN *)(NextElement + 104);
    if ( !ClfsLsnInvalid((const CLFS_LSN *)NextElement + 13) )
    {
      v16 = ClfsLsnContainer((const CLFS_LSN *)(a1 + 120));
      if ( ClfsLsnContainer(v15) == v16 )
      {
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        return 0LL;
      }
    }
    if ( ClfsLsnInvalid(&plsn) || ClfsLsnLess(v15, &plsn) )
    {
      plsn = *v15;
    }
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  if ( ClfsLsnInvalid(&plsn) )
  {
    LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a1 + 88), &pinfoBuffer, &pcbWritten);
    if ( LogFileInformation >= 0 )
    {
      plsn = pinfoBuffer.LastLsn;
    }
  }
  pcbInfoBuffer[0] = 120;
  Pool2 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  v8 = Pool2;
  if ( Pool2 )
  {
    ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a1 + 88), Pool2, pcbInfoBuffer);
    ExFreePoolWithTag(v8, 0);
  }
  if ( LogFileInformation >= 0 )
  {
    v13 = *(void **)(a1 + 96);
    pvRestartBuffer = plsn;
    v14 = ClfsWriteRestartArea(
            v13,
            &pvRestartBuffer,
            8u,
            (PCLFS_LSN)((unsigned __int64)&plsn & -(__int64)(a3 != 0)),
            0,
            &pcbWritten,
            &plsnNext);
    LogFileInformation = v14;
    if ( a3 )
    {
      if ( v14 >= 0 )
      {
        *(CLFS_LSN *)(a1 + 120) = plsn;
      }
    }
  }
  pcbInfoBuffer[0] = 120;
  v9 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
  v10 = v9;
  if ( v9 )
  {
    ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a1 + 88), v9, pcbInfoBuffer);
    ExFreePoolWithTag(v10, 0);
  }
  if ( (unsigned int)dword_140E09FD8 > 5 )
  {
    v11 = 1;
    if ( (qword_140E09FE8 & 1) == 0 || (qword_140E09FF0 & 1) != qword_140E09FF0 )
    {
      v11 = 0;
    }
    if ( v11 )
    {
      v26 = 0;
      v24 = pcbInfoBuffer;
      pcbInfoBuffer[0] = LogFileInformation;
      v25 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_140057741, 0LL, 0LL, 3, v23);
    }
  }
  return (unsigned int)LogFileInformation;
}
