/*
 * XREFs of TxfIoCreateFile @ 0x1401EDCB8
 * Callers:
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1401ED19C (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401ED210 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDeleteLinks @ 0x1401ED2D0 (TxfDeleteLinks.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF0F0 (TxfRedoAddTxfFileId.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140039834 (NtfsAcquireSharedVcbMounted.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfReadTxfDataAttribute @ 0x14019DD14 (TxfReadTxfDataAttribute.c)
 *     TxfAddTxfDataAttribute @ 0x1401AAA6C (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfIoCreateFile(
        __int64 a1,
        _UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        __int64 a5,
        __int64 a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  PVOID *v10; // rsi
  _DWORD *v11; // r14
  int v12; // r12d
  NTSTATUS v13; // r15d
  __int64 v14; // rsi
  __int64 v15; // r8
  char v16; // r14
  __int64 v17; // rdx
  __int64 v19; // [rsp+88h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-78h] BYREF
  _OWORD v22[3]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+100h] [rbp-38h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  v19 = 0LL;
  v10 = Object;
  if ( Object )
    *Object = 0LL;
  else
    v10 = (PVOID *)&v19;
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = (_DWORD *)(a1 + 4);
  v12 = *(_DWORD *)(a1 + 4) & 0x200;
  NtfsPurgeFileRecordCache(a1);
  *v11 |= 0x200u;
  v13 = IoCreateFileSpecifyDeviceObjectHint(
          FileHandle,
          0x10000u,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          7u,
          1u,
          a4,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
  if ( !v12 )
    *v11 &= ~0x200u;
  if ( v13 >= 0 )
  {
    v13 = ObReferenceObjectByHandle(*FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    SetFlagInterlocked((unsigned int *)(*((_QWORD *)*v10 + 4) + 4LL), 0x70u);
    v14 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 184LL);
    v16 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 96), v15);
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    memset(v22, 0, sizeof(v22));
    v23 = 0LL;
    if ( TxfReadTxfDataAttribute(a1, v14, (__int64)v22)
      && HIDWORD(v22[0]) != *(_DWORD *)(*(_QWORD *)(v14 + 320) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v14);
      v17 = *(_QWORD *)(v14 + 320);
      if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6248LL) )
        TxfAddTxfDataAttribute(a1, v17, v14, 0LL, *(_DWORD *)(v17 + 88) == *(_DWORD *)(v14 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0);
    if ( v16 )
      NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    NtfsPurgeFileRecordCache(a1);
  }
  return (unsigned int)v13;
}
