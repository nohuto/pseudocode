/*
 * XREFs of TxfIoCreateFile
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfClearDir
 *     TxfDeleteLinks
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenByNameInTxfSubdir
 *     TxfRedoAddTxfFileId
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcbMounted
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     SetFlagInterlocked
 *     TxfAddTxfDataAttribute
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfDataAttribute
 */

__int64 __fastcall TxfIoCreateFile(
        __int64 a1,
        UNICODE_STRING *a2,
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
  char v15; // r14
  __int64 v16; // rdx
  __int64 v18; // [rsp+88h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-78h] BYREF
  _OWORD v21[3]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+100h] [rbp-38h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0LL;
  v18 = 0LL;
  v10 = Object;
  if ( Object )
  {
    *Object = 0LL;
  }
  else
  {
    v10 = (PVOID *)&v18;
  }
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = (_DWORD *)(a1 + 4);
  v12 = *(_DWORD *)(a1 + 4) & 0x200;
  NtfsPurgeFileRecordCache(a1);
  *v11 |= 0x200u;
  v13 = IoCreateFileSpecifyDeviceObjectHint(
          FileHandle,
          DELETE,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_OPEN,
          a4,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          0x900u,
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 8LL));
  if ( !v12 )
  {
    *v11 &= ~0x200u;
  }
  if ( v13 >= 0 )
  {
    v13 = ObReferenceObjectByHandle(*FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    SetFlagInterlocked((unsigned int *)(*((_QWORD *)*v10 + 4) + 4LL), 0x70u);
    v14 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 184LL);
    v15 = NtfsAcquireSharedVcbMounted((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96));
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    memset(v21, 0, sizeof(v21));
    v22 = 0LL;
    if ( TxfReadTxfDataAttribute((_LIST_ENTRY *)a1, v14, (__int64)v21)
      && HIDWORD(v21[0]) != *(_DWORD *)(*(_QWORD *)(v14 + 320) + 584LL) )
    {
      TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, v14);
      v16 = *(_QWORD *)(v14 + 320);
      if ( v16 != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 6248LL) )
      {
        TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v16, v14, 0LL, *(_DWORD *)(v16 + 88) == *(_DWORD *)(v14 + 8), 0, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0);
    if ( v15 )
    {
      NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    }
    NtfsPurgeFileRecordCache(a1);
  }
  return (unsigned int)v13;
}
