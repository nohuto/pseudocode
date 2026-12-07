/*
 * XREFs of MmStoreRegister
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeQueryMaximumGroupCount
 *     KeSetEvent
 *     memset_0
 *     MiAllocatePool
 *     MiCreatePagefile
 *     MiDeletePagefile
 *     MiInsertPageFileInList
 *     MiMoveModifiedPagesToCompressList
 *     MiStoreChargeReservedPages
 *     MiStoreReleaseReservedPageCharges
 *     MmStoreCheckPagefiles
 *     ObCloseHandle
 *     ObpReferenceObjectByHandleWithTag
 *     PsCreateSystemThreadEx
 *     RtlClearAllBits
 */

__int64 __fastcall MmStoreRegister(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // rdi
  char *Pool; // rax
  __int64 v9; // rsi
  int SystemThread; // ebx
  unsigned int *v11; // rbp
  int v12; // r14d
  RTL_BITMAP *v13; // rax
  RTL_BITMAP *v14; // r15
  PVOID v15; // r12
  unsigned int *Pagefile; // rax
  USHORT MaximumGroupCount; // ax
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  v5 = *a1;
  Handle = 0LL;
  *(_DWORD *)(v5 + 1208) = 1;
  if ( (*(_DWORD *)(v5 + 4) & 0x80u) != 0 )
  {
    return 3221225659LL;
  }
  if ( !(unsigned int)MmStoreCheckPagefiles((__int64)a1) )
  {
    return 3221225799LL;
  }
  Pool = (char *)MiAllocatePool(0x40uLL, 0x28uLL, 1884581197);
  v9 = (__int64)Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool = v5;
  KeInitializeEvent((PRKEVENT)(Pool + 8), NotificationEvent, 0);
  *(_DWORD *)(v9 + 32) = 0;
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&Handle,
                   0x1FFFFF,
                   0LL,
                   *(_QWORD *)(*(_QWORD *)(v5 + 184) + 128LL),
                   0LL,
                   (__int64)MiStoreEvictThread,
                   v9,
                   0LL,
                   0LL);
  if ( SystemThread >= 0 )
  {
    v11 = 0LL;
    v12 = 0;
    v13 = (RTL_BITMAP *)MiAllocatePool(
                          0x40uLL,
                          8 * (((dword_140FC620C & 0x3F) != 0) + 2 + ((unsigned int)dword_140FC620C >> 6)),
                          538996045);
    v14 = v13;
    if ( !v13 )
    {
      *(_DWORD *)(v9 + 32) = 1;
      SystemThread = -1073741670;
LABEL_29:
      KeSetEvent((PRKEVENT)(v9 + 8), 0, 0);
      ObCloseHandle(Handle, 0);
      return (unsigned int)SystemThread;
    }
    v13->SizeOfBitMap = dword_140FC620C;
    v13->Buffer = &v13[1].SizeOfBitMap;
    RtlClearAllBits(v13);
    v15 = MiAllocatePool(0x40uLL, (unsigned __int64)(unsigned int)dword_140FC620C << 6, 1767074125);
    if ( v15 && (unsigned int)MiStoreChargeReservedPages(v5) )
    {
      *(_DWORD *)(v5 + 1212) = -2;
      v12 = 1;
      Pagefile = (unsigned int *)MiCreatePagefile(v5, 0LL, 0LL, 0x40000, 0x40000, 0LL, 0, 2);
      v11 = Pagefile;
      if ( !Pagefile )
      {
        *(_DWORD *)(v9 + 32) = 1;
        SystemThread = -1073741670;
LABEL_17:
        ExFreePoolWithTag(v14, 0);
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 0);
        }
        if ( v11 )
        {
          MiDeletePagefile((char *)v11, 1);
        }
        if ( v12 )
        {
          MiStoreReleaseReservedPageCharges(v5);
        }
        goto LABEL_29;
      }
      SystemThread = MiInsertPageFileInList(Pagefile);
      if ( SystemThread >= 0 )
      {
        SystemThread = 0;
        ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)Handle,
          0x1FFFFF,
          (__int64)PsThreadType,
          0,
          'fPmM',
          (_QWORD *)(v5 + 1320),
          0LL,
          0LL);
        *(_QWORD *)(v5 + 1416) = v14;
        *(_QWORD *)(v5 + 1424) = v15;
        *(_DWORD *)(v5 + 1208) = 254;
        *(_QWORD *)(v5 + 1696) = a4;
        if ( (a5 & 1) != 0 )
        {
          *(_DWORD *)(v5 + 1708) |= 1u;
        }
        if ( (a5 & 2) != 0 )
        {
          *(_DWORD *)(v5 + 1708) |= 2u;
        }
        MaximumGroupCount = KeQueryMaximumGroupCount();
        *(_WORD *)(v5 + 1432) = 1;
        *(_WORD *)(v5 + 1434) = MaximumGroupCount;
        *(_DWORD *)(v5 + 1436) = 0;
        memset_0((void *)(v5 + 1440), 0, 8LL * MaximumGroupCount);
        *(_DWORD *)(v5 + 1204) = v11[43] & 0xF;
        MiMoveModifiedPagesToCompressList(v5);
        goto LABEL_29;
      }
    }
    else
    {
      SystemThread = -1073741670;
    }
    *(_DWORD *)(v9 + 32) = 1;
    goto LABEL_17;
  }
  ExFreePoolWithTag((PVOID)v9, 0);
  return (unsigned int)SystemThread;
}
