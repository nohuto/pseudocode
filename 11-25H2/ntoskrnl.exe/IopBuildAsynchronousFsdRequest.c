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
        __int64 a2,
        _SLIST_ENTRY *a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  SIZE_T v6; // r13
  _SLIST_ENTRY *Irp; // rbx
  unsigned __int8 *v11; // rdi
  int v12; // eax
  int v14; // eax
  __int64 v16; // rdx
  struct _MDL *Mdl; // rcx
  PVOID Pool2; // rax
  int v19; // eax

  v6 = a4;
  Irp = IopAllocateIrpExReturn(a2, *(_BYTE *)(a2 + 76), 0);
  if ( Irp )
  {
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    v11 = (unsigned __int8 *)(*((_QWORD *)&Irp[11].Next + 1) - 72LL);
    *v11 = a1;
    if ( a1 <= 0x1B )
    {
      v12 = 138478080;
      if ( _bittest(&v12, a1) )
      {
LABEL_4:
        LODWORD(Irp[1].Next) = (__int64)Irp[1].Next & 0xFFF1FFFF | (((unsigned int)PsGetIoPriorityThread(*((_QWORD *)&Irp[9].Next + 1)) << 17)
                                                                  + 0x20000);
        *((_QWORD *)&Irp[4].Next + 1) = a6;
        return Irp;
      }
    }
    v14 = *(_DWORD *)(a2 + 48);
    if ( (v14 & 4) != 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v6, 'BSoI');
      *((_QWORD *)&Irp[1].Next + 1) = Pool2;
      if ( Pool2 )
      {
        if ( a1 == 4 )
        {
          memmove(Pool2, a3, v6);
          v19 = 48;
        }
        else
        {
          Irp[7].Next = a3;
          v19 = 112;
        }
        LODWORD(Irp[1].Next) = v19;
        LODWORD(v6) = a4;
        goto LABEL_8;
      }
    }
    else
    {
      if ( (v14 & 0x10) == 0 )
      {
        Irp[7].Next = a3;
LABEL_8:
        *((_DWORD *)v11 + 2) = v6;
        if ( a5 )
        {
          *((_QWORD *)v11 + 3) = *a5;
        }
        if ( *(_DWORD *)(a2 + 72) == 7
          || *(_DWORD *)(a2 + 72) == 8
          || *(_DWORD *)(a2 + 72) == 9
          || *(_DWORD *)(a2 + 72) == 36 )
        {
          IoSetDiskIoAttributionFromThread((__int64)Irp, *((struct _KTHREAD **)&Irp[9].Next + 1));
        }
        goto LABEL_4;
      }
      Mdl = IoAllocateMdl(a3, v6, 0, 0, 0LL);
      *((_QWORD *)&Irp->Next + 1) = Mdl;
      if ( Mdl )
      {
        IopProbeAndLockPages_0(Mdl, v16, (LOCK_OPERATION)(a1 == 3), (struct _LIST_ENTRY *)a2, *v11);
        goto LABEL_8;
      }
    }
    IoFreeIrp((PIRP)Irp);
  }
  return 0LL;
}
