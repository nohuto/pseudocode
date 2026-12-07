/*
 * XREFs of CcZeroData
 * Callers:
 *     FsRtlCopyWrite
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcDereferencePartition
 *     CcFlushCachePriv
 *     CcReferencePartitionFromFileObject
 *     CcZeroDataInCache
 *     CcZeroDataOnDisk
 *     IoGetRelatedDeviceObject
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall CcZeroData(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartOffset,
        PLARGE_INTEGER EndOffset,
        BOOLEAN Wait)
{
  LARGE_INTEGER v6; // rdi
  BOOLEAN v7; // si
  char v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r13
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  unsigned int v12; // r14d
  ULONG v13; // edi
  LONGLONG v14; // rax
  NTSTATUS v15; // ebx
  LARGE_INTEGER v17; // [rsp+48h] [rbp-60h] BYREF
  NTSTATUS v18; // [rsp+50h] [rbp-58h]
  int v19; // [rsp+54h] [rbp-54h]
  NTSTATUS Status[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+68h] [rbp-40h]
  unsigned int SectorSize; // [rsp+B0h] [rbp+8h]
  __int64 *v23; // [rsp+B8h] [rbp+10h] BYREF
  PLARGE_INTEGER v24; // [rsp+C0h] [rbp+18h]
  BOOLEAN v25; // [rsp+C8h] [rbp+20h]

  v25 = Wait;
  v24 = EndOffset;
  v23 = (__int64 *)StartOffset;
  v6 = *StartOffset;
  v17 = *StartOffset;
  v7 = 0;
  v21 = 0LL;
  if ( (FileObject->Flags & 0x10) != 0 || (v8 = 0, !FileObject->PrivateCacheMap) )
  {
    v8 = 1;
  }
  v9 = EndOffset->QuadPart - v6.QuadPart;
  KeRcuReadLock();
  v10 = CcReferencePartitionFromFileObject((__int64)FileObject);
  v21 = v10;
  KeRcuReadUnlock();
  if ( !v8 && v9 <= 0x200000 && (*(_QWORD *)(**(_QWORD **)(v10 + 8) + 18688LL) >= 0x800uLL || v9 <= 0x2000) || Wait )
  {
    RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
    SectorSize = RelatedDeviceObject->SectorSize;
    if ( RelatedDeviceObject->SectorSize )
    {
      v12 = IoGetRelatedDeviceObject(FileObject)->SectorSize - 1;
    }
    else
    {
      v12 = 0;
    }
    if ( v8 )
    {
      if ( (v12 & v17.LowPart) != 0 )
      {
        *(_OWORD *)Status = 0LL;
        v17.QuadPart = v12 + v6.QuadPart;
        v17.LowPart &= ~v12;
        v13 = v17.LowPart - *(_DWORD *)v23;
        if ( !CcZeroDataInCache((__int64)FileObject, v23, v13, v25) )
        {
          goto LABEL_34;
        }
        CcFlushCachePriv(FileObject->SectionObjectPointer, (__int64)v23, v13, 0LL, 0, (__int128 *)Status, 0LL);
        if ( Status[0] < 0 )
        {
          RtlRaiseStatus(Status[0]);
        }
        v6 = v17;
      }
LABEL_15:
      if ( v6.QuadPart < v24->QuadPart )
      {
        v14 = v12 + v24->QuadPart;
        v23 = (__int64 *)((~v12 | 0xFFFFFFFF00000000uLL) & v14);
        CcZeroDataOnDisk(FileObject, &v17, &v23, SectorSize);
      }
      v7 = 1;
      goto LABEL_34;
    }
    if ( *(_QWORD *)(**(_QWORD **)(v10 + 8) + 18688LL) < 0x800uLL )
    {
      if ( v9 > 0x2000 && (v12 & v17.LowPart) != 0 )
      {
        v19 = (v6.QuadPart + (unsigned __int64)v12) >> 32;
        v15 = (v6.LowPart + v12) & ~v12;
        v18 = v15;
LABEL_33:
        LODWORD(v9) = v15 - v17.LowPart;
LABEL_12:
        if ( (_DWORD)v9 && !CcZeroDataInCache((__int64)FileObject, (__int64 *)&v17, v9, v25) )
        {
          goto LABEL_34;
        }
        v6.QuadPart += (unsigned int)v9;
        v17 = v6;
        goto LABEL_15;
      }
      if ( v9 > 0x2000 )
      {
        LODWORD(v9) = 0;
        goto LABEL_12;
      }
    }
    if ( v9 <= 0x200000 )
    {
      goto LABEL_12;
    }
    Status[1] = (v6.QuadPart + 0x200000 + (unsigned __int64)v12) >> 32;
    v15 = (v6.LowPart + 0x200000 + v12) & ~v12;
    Status[0] = v15;
    goto LABEL_33;
  }
LABEL_34:
  CcDereferencePartition(v10);
  return v7;
}
