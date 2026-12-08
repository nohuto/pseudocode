/*
 * XREFs of IopAllocateAndPopulateWriteIrp
 * Callers:
 *     IopPopulateCopyWriteWorkerData
 *     IopWriteFile
 * Callees:
 *     ExAllocatePool2
 *     Feature_3741482297__private_IsEnabledDeviceUsageNoInline
 *     IopAllocateIrpExReturn
 *     IopAllocateMdl
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_1
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetCopyInformationExtension
 *     IopUnlockAndFreeMdl
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlRaiseStatus
 */

__int64 __fastcall IopAllocateAndPopulateWriteIrp(__int64 a1, IRP **a2)
{
  int v4; // r15d
  struct _FILE_OBJECT *v5; // rcx
  char *v6; // rbx
  _SLIST_ENTRY *Irp; // rax
  __int64 v8; // r9
  IRP *v9; // rsi
  void *v10; // r12
  struct _IO_STATUS_BLOCK *v11; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v13; // ecx
  struct _IRP *Pool2; // rax
  unsigned int v15; // edx
  struct _MDL *Mdl; // rax
  __int64 v17; // r8
  KPROCESSOR_MODE v18; // dl
  struct _MDL **v19; // rax
  struct _MDL *v20; // rax
  int v21; // edx
  struct _MDL *MdlAddress; // rcx
  _DWORD *v23; // rax
  PVOID *v24; // rbx
  void *v25; // rcx

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 96) )
  {
    v5 = *(struct _FILE_OBJECT **)(a1 + 16);
    if ( (v5->Flags & 2) == 0 || *(int *)(a1 + 112) >= 0 )
    {
      IopResetEvent(v5);
    }
  }
  v6 = (char *)(a1 + 9);
  Irp = IopAllocateIrpExReturn(*(_QWORD *)(a1 + 24), *(_BYTE *)(*(_QWORD *)(a1 + 24) + 76LL), *(_BYTE *)(a1 + 9) == 0);
  v9 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = *(_SLIST_ENTRY **)(a1 + 16);
    *((_QWORD *)&Irp[9].Next + 1) = *(_QWORD *)a1;
    Irp[10].Next = 0LL;
    LOBYTE(Irp[4].Next) = *(_BYTE *)(a1 + 8);
    BYTE1(Irp[4].Next) = 0;
    BYTE4(Irp[4].Next) = 0;
    *((_QWORD *)&Irp[6].Next + 1) = 0LL;
    LODWORD(Irp[1].Next) = 0;
    Irp[5].Next = *(_SLIST_ENTRY **)(a1 + 32);
    v10 = *(void **)(a1 + 96);
    if ( v10 )
    {
      v11 = *(struct _IO_STATUS_BLOCK **)(a1 + 104);
      ObfReferenceObjectWithTag(*(PVOID *)(a1 + 96), 'IRoI');
      v9->Flags |= 0x200000u;
      v9->UserIosb = v11;
    }
    else
    {
      *((_QWORD *)&Irp[4].Next + 1) = *(_QWORD *)(a1 + 56);
      *((_QWORD *)&Irp[5].Next + 1) = *(_QWORD *)(a1 + 40);
      v10 = *(void **)(a1 + 48);
    }
    v9->Overlay.AsynchronousParameters.UserApcContext = v10;
    CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
    *(_DWORD *)&CurrentStackLocation[-1].MajorFunction = 4;
    CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(a1 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 80LL) & 0x10) != 0 || (*(_DWORD *)(a1 + 112) & 1) != 0 )
    {
      CurrentStackLocation[-1].Flags = 4;
    }
    v9->AssociatedIrp.MasterIrp = 0LL;
    v9->MdlAddress = 0LL;
    v13 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL);
    if ( (v13 & 4) != 0 )
    {
      if ( *(_DWORD *)(a1 + 72) )
      {
        if ( *(_QWORD *)(a1 + 128) )
        {
          v9->AssociatedIrp.MasterIrp = *(struct _IRP **)(a1 + 64);
          v9->Flags |= 0x10u;
          v9->UserBuffer = *(PVOID *)(a1 + 64);
        }
        else
        {
          Pool2 = (struct _IRP *)ExAllocatePool2(
                                   POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                   *(unsigned int *)(a1 + 72),
                                   'BSoI');
          v9->AssociatedIrp.MasterIrp = Pool2;
          memmove(Pool2, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 72));
          v9->Flags |= 0x30u;
        }
      }
      else
      {
        v9->Flags |= 0x10u;
      }
    }
    else if ( (v13 & 0x10) != 0 )
    {
      v15 = *(_DWORD *)(a1 + 72);
      if ( v15 )
      {
        LOBYTE(v8) = 1;
        Mdl = (struct _MDL *)IopAllocateMdl(*(_QWORD *)(a1 + 64), v15, 0, v8, v9, 0);
        if ( !Mdl )
        {
          RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
        }
        if ( *(_QWORD *)(a1 + 128) )
        {
          v18 = 0;
        }
        else
        {
          v18 = *(_BYTE *)(a1 + 8);
        }
        IopProbeAndLockPages_1(Mdl, v18, v17, *(struct _LIST_ENTRY **)(a1 + 24), CurrentStackLocation[-1].MajorFunction);
      }
    }
    else
    {
      v9->UserBuffer = *(PVOID *)(a1 + 64);
      v19 = *(struct _MDL ***)(a1 + 120);
      if ( v19 )
      {
        v20 = *v19;
        if ( v20 )
        {
          v9->MdlAddress = v20;
          **(_QWORD **)(a1 + 120) = 0LL;
          if ( *(_QWORD *)(a1 + 96) )
          {
            v9->Overlay.AsynchronousParameters.UserApcContext = (PVOID)((unsigned __int64)v9->Overlay.AsynchronousParameters.UserApcContext | 1);
          }
        }
      }
    }
    v21 = v9->Flags | 0x200;
    v9->Flags = v21;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 80LL) & 8) != 0 )
    {
      v21 |= 1u;
      v9->Flags = v21;
    }
    if ( *(_BYTE *)(a1 + 10) )
    {
      v21 |= 0x800u;
      v9->Flags = v21;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 80LL) & 2) != 0 && *(int *)(a1 + 112) < 0 )
    {
      v9->Flags = v21 | 0x1000;
    }
    if ( *(_QWORD *)(a1 + 128)
      && (v9->RequestorMode = 0,
          v9->UserBuffer = *(PVOID *)(a1 + 64),
          v4 = IopSetCopyInformationExtension((__int64)v9, *(_OWORD **)(a1 + 128)),
          v4 < 0) )
    {
      if ( (unsigned int)Feature_3741482297__private_IsEnabledDeviceUsageNoInline() )
      {
        v9->AssociatedIrp.MasterIrp = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 48LL) & 0x10) != 0 )
        {
          MdlAddress = v9->MdlAddress;
          if ( MdlAddress )
          {
            IopUnlockAndFreeMdl(MdlAddress);
            v9->MdlAddress = 0LL;
          }
        }
      }
    }
    else
    {
      CurrentStackLocation[-1].Parameters.Read.Length = *(_DWORD *)(a1 + 72);
      CurrentStackLocation[-1].Parameters.Create.Options = *(_DWORD *)(a1 + 88);
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = *(_QWORD *)(a1 + 80);
      v23 = *(_DWORD **)(*(_QWORD *)(a1 + 16) + 208LL);
      if ( v23 && (*v23 & 0x10) != 0 )
      {
        CurrentStackLocation[-1].Parameters.Read.Flags = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
      }
    }
    if ( v4 >= 0 )
    {
      *a2 = v9;
      return (unsigned int)v4;
    }
    v6 = (char *)(a1 + 9);
  }
  else
  {
    v4 = -1073741670;
  }
  if ( v9 )
  {
    IopExceptionCleanupEx(*(_QWORD *)(a1 + 16), v9, *(PVOID *)(a1 + 32), 0LL, *v6);
  }
  else
  {
    if ( *v6 )
    {
      v24 = (PVOID *)(a1 + 16);
      IopReleaseFileObjectLock(*(_QWORD *)(a1 + 16));
    }
    else
    {
      v24 = (PVOID *)(a1 + 16);
    }
    v25 = *(void **)(a1 + 32);
    if ( v25 )
    {
      ObfDereferenceObjectWithTag(v25, 'tlfD');
      *(_QWORD *)(a1 + 32) = 0LL;
    }
    ObfDereferenceObjectWithTag(*v24, 'tlfD');
    *v24 = 0LL;
  }
  return (unsigned int)v4;
}
