/*
 * XREFs of RawDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlIsNtstatusExpected
 *     IofCompleteRequest
 *     KeBugCheckEx
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     RawCleanup
 *     RawClose
 *     RawCreate
 *     RawFileSystemControl
 *     RawQueryInformation
 *     RawQueryVolumeInformation
 *     RawReadWriteDeviceControl
 *     RawSetInformation
 */

__int64 __fastcall RawDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // r14
  unsigned int MajorFunction; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int Information; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  char v18; // al
  unsigned int v19; // esi

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_WORD *)(a1 + 2) != 336
    || (v18 = CurrentStackLocation->MajorFunction, CurrentStackLocation->MajorFunction == 13)
    && CurrentStackLocation->MinorFunction == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = a1 + 336;
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( MajorFunction <= 9 )
    {
      if ( MajorFunction == 9 )
      {
        goto LABEL_15;
      }
      if ( !CurrentStackLocation->MajorFunction )
      {
        Information = RawCreate((PFSRTL_ADVANCED_FCB_HEADER)(a1 + 336), a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v13 = MajorFunction - 2;
      if ( !v13 )
      {
        Information = RawClose((PFSRTL_ADVANCED_FCB_HEADER)(a1 + 336), a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        goto LABEL_15;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        goto LABEL_15;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        Information = RawQueryInformation(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      if ( v16 == 1 )
      {
        Information = RawSetInformation(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
    }
    else
    {
      v7 = MajorFunction - 10;
      if ( !v7 )
      {
        Information = RawQueryVolumeInformation(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v8 = v7 - 3;
      if ( !v8 )
      {
        Information = RawFileSystemControl(a1 + 336, a2, (__int64)CurrentStackLocation);
        goto LABEL_8;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
LABEL_15:
        Information = RawReadWriteDeviceControl((PFSRTL_ADVANCED_FCB_HEADER)v5, a2, (char *)CurrentStackLocation);
        goto LABEL_8;
      }
      v10 = v9 - 4;
      if ( !v10 )
      {
        Information = RawCleanup((PFSRTL_ADVANCED_FCB_HEADER)(a1 + 336), a2, (__int64)CurrentStackLocation);
LABEL_8:
        v12 = Information;
LABEL_30:
        KeLeaveCriticalRegion();
        return v12;
      }
      if ( v10 == 9 )
      {
        if ( CurrentStackLocation->MinorFunction == 1 )
        {
          v12 = -2147483631;
          a2->IoStatus.Status = STATUS_DEVICE_BUSY;
          IofCompleteRequest(a2, 1);
          goto LABEL_30;
        }
        ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 576));
        if ( (*(_DWORD *)(v5 + 120) & 2) != 0 )
        {
          v12 = -1073741202;
          a2->IoStatus.Status = STATUS_VOLUME_DISMOUNTED;
          IofCompleteRequest(a2, 1);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 240));
          goto LABEL_30;
        }
        ++*(_DWORD *)(v5 + 128);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 240));
        goto LABEL_15;
      }
    }
    KeBugCheckEx(0x22u, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (v18 & 0xED) != 0 || v18 == 16 )
  {
    v19 = -1073741808;
  }
  else
  {
    v19 = 0;
  }
  a2->IoStatus.Status = v19;
  IofCompleteRequest(a2, 1);
  return v19;
}
