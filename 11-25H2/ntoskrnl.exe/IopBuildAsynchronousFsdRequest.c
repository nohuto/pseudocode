/*
 * XREFs of IopBuildAsynchronousFsdRequest
 * Callers:
 *     IoBuildAsynchronousFsdRequest
 *     IopBuildSynchronousFsdRequest
 *     IopCreateArcName
 *     PnpQueryInterface
 * Callees:
 *     ExAllocatePool2
 *     IoAllocateMdl
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocateIrpExReturn
 *     IopProbeAndLockPages_0
 *     IoSetDiskIoAttributionFromThread
 *     memmove
 *     PsGetIoPriorityThread
 */

_SLIST_ENTRY *__fastcall IopBuildAsynchronousFsdRequest(
        unsigned int a1,
        PDEVICE_OBJECT a2,
        _SLIST_ENTRY *a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7)
{
  SIZE_T v7; // r13
  _SLIST_ENTRY *Irp; // rbx
  unsigned __int8 *v12; // rdi
  int v13; // eax
  ULONG Flags; // eax
  __int64 v17; // rdx
  struct _MDL *Mdl; // rcx
  PVOID Pool2; // rax
  int v20; // eax

  v7 = a4;
  Irp = IopAllocateIrpExReturn((__int64)a2, a2->StackSize, 0);
  if ( Irp )
  {
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    v12 = (unsigned __int8 *)(*((_QWORD *)&Irp[11].Next + 1) - 72LL);
    *v12 = a1;
    if ( a1 <= 0x1B )
    {
      v13 = 138478080;
      if ( _bittest(&v13, a1) )
      {
LABEL_4:
        LODWORD(Irp[1].Next) = (__int64)Irp[1].Next & 0xFFF1FFFF | (((unsigned int)PsGetIoPriorityThread(*((_QWORD *)&Irp[9].Next + 1)) << 17)
                                                                  + 0x20000);
        *((_QWORD *)&Irp[4].Next + 1) = a6;
        return Irp;
      }
    }
    Flags = a2->Flags;
    if ( (Flags & 4) != 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v7, 'BSoI');
      *((_QWORD *)&Irp[1].Next + 1) = Pool2;
      if ( Pool2 )
      {
        if ( a1 == 4 )
        {
          memmove(Pool2, a3, v7);
          v20 = 48;
        }
        else
        {
          Irp[7].Next = a3;
          v20 = 112;
        }
        LODWORD(Irp[1].Next) = v20;
        LODWORD(v7) = a4;
        goto LABEL_8;
      }
    }
    else
    {
      if ( (Flags & 0x10) == 0 )
      {
        Irp[7].Next = a3;
LABEL_8:
        *((_DWORD *)v12 + 2) = v7;
        if ( a5 )
        {
          *((_QWORD *)v12 + 3) = *a5;
        }
        if ( a2->DeviceType == 7 || a2->DeviceType == 8 || a2->DeviceType == 9 || a2->DeviceType == 36 )
        {
          IoSetDiskIoAttributionFromThread((__int64)Irp, *((struct _KTHREAD **)&Irp[9].Next + 1));
        }
        goto LABEL_4;
      }
      Mdl = IoAllocateMdl(a3, v7, 0, 0, 0LL);
      *((_QWORD *)&Irp->Next + 1) = Mdl;
      if ( Mdl )
      {
        IopProbeAndLockPages_0(Mdl, v17, (LOCK_OPERATION)(a1 == 3), (struct _LIST_ENTRY *)a2, *v12);
        goto LABEL_8;
      }
    }
    IoFreeIrp((PIRP)Irp);
  }
  return 0LL;
}
