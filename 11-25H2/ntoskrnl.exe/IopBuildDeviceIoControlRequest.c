/*
 * XREFs of IopBuildDeviceIoControlRequest
 * Callers:
 *     IoBuildDeviceIoControlRequest
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocateIrpExReturn
 *     IopProbeAndLockPages_0
 *     IopQueueThreadIrp
 *     memmove
 */

IRP *__fastcall IopBuildDeviceIoControlRequest(
        int a1,
        PDEVICE_OBJECT a2,
        const void *a3,
        unsigned int a4,
        _SLIST_ENTRY *VirtualAddress,
        ULONG NumberOfBytes,
        char a7,
        struct _KEVENT *a8,
        struct _IO_STATUS_BLOCK *a9)
{
  SIZE_T v9; // r14
  _SLIST_ENTRY *Irp; // rax
  IRP *v14; // rbx
  __int64 v15; // rdi
  int v16; // esi
  SIZE_T v17; // rdx
  struct _IRP *v18; // rax
  PETHREAD Thread; // rdx
  int v20; // eax
  unsigned __int64 v21; // rcx
  int v22; // ecx
  struct _IRP *Pool2; // rax
  int v25; // eax
  LOCK_OPERATION v26; // r14d
  __int64 v27; // rdx
  struct _MDL *Mdl; // rcx

  v9 = a4;
  Irp = IopAllocateIrpExReturn((__int64)a2, a2->StackSize, 0);
  v14 = (IRP *)Irp;
  if ( !Irp )
  {
    return 0LL;
  }
  v15 = *((_QWORD *)&Irp[11].Next + 1);
  *(_BYTE *)(v15 - 72) = (a7 != 0) + 14;
  *(_DWORD *)(v15 - 64) = NumberOfBytes;
  *(_DWORD *)(v15 - 56) = v9;
  *(_DWORD *)(v15 - 48) = a1;
  v16 = a1 & 3;
  if ( v16 )
  {
    if ( v16 != 1 && v16 != 2 )
    {
      Irp[7].Next = VirtualAddress;
      *(_QWORD *)(v15 - 40) = a3;
      goto LABEL_12;
    }
    if ( a3 )
    {
      Pool2 = (struct _IRP *)ExAllocatePool2(
                               POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                               v9,
                               'BSoI');
      v14->AssociatedIrp.MasterIrp = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_30;
      }
      memmove(Pool2, a3, v9);
      v25 = 48;
      v26 = IoReadAccess;
    }
    else
    {
      v26 = IoReadAccess;
      v25 = 0;
    }
    v14->Flags = v25;
    if ( !VirtualAddress )
    {
      goto LABEL_12;
    }
    Mdl = IoAllocateMdl(VirtualAddress, NumberOfBytes, 0, 0, 0LL);
    v14->MdlAddress = Mdl;
    if ( Mdl )
    {
      LOBYTE(v26) = v16 != 1;
      IopProbeAndLockPages_0(Mdl, v27, v26, (struct _LIST_ENTRY *)a2, *(unsigned __int8 *)(v15 - 72));
      goto LABEL_12;
    }
    if ( a3 )
    {
      ExFreePoolWithTag(v14->AssociatedIrp.MasterIrp, 0);
    }
LABEL_30:
    IoFreeIrp(v14);
    return 0LL;
  }
  if ( (_DWORD)v9 || NumberOfBytes )
  {
    v17 = (unsigned int)v9;
    if ( (unsigned int)v9 <= NumberOfBytes )
    {
      v17 = NumberOfBytes;
    }
    v18 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v17, 'BSoI');
    v14->AssociatedIrp.MasterIrp = v18;
    if ( v18 )
    {
      if ( a3 )
      {
        memmove(v18, a3, v9);
      }
      v14->Flags = 48;
      v14->UserBuffer = VirtualAddress;
      if ( VirtualAddress )
      {
        v14->Flags = 112;
      }
      goto LABEL_12;
    }
    goto LABEL_30;
  }
  LODWORD(Irp[1].Next) = 0;
  Irp[7].Next = 0LL;
LABEL_12:
  v14->UserIosb = a9;
  v14->UserEvent = a8;
  v14->Tail.Overlay.Thread = KeGetCurrentThread();
  IopQueueThreadIrp((__int64)v14);
  Thread = v14->Tail.Overlay.Thread;
  v20 = (*((_DWORD *)&Thread[1].SwapListEntry + 2) >> 9) & 7;
  v21 = Thread->Process[1].Padding[3];
  if ( v21 )
  {
    v22 = *(_DWORD *)(v21 + 1084);
    if ( v20 >= v22 )
    {
      v20 = v22;
    }
  }
  if ( v20 < 2 && Thread == KeGetCurrentThread() )
  {
    if ( LODWORD(Thread[1].Timer.TimerListEntry.Flink) )
    {
      v20 = 2;
    }
  }
  v14->Flags = v14->Flags & 0xFFF1FFFF | ((v20 << 17) + 0x20000);
  return v14;
}
