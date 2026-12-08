/*
 * XREFs of IopSetFileObjectIosbRange
 * Callers:
 *     NtSetInformationFile
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoAllocateMdl
 *     IoFreeMdl
 *     IopAllocateFileObjectExtension
 *     IopSetTypeSpecificFoExtension
 *     KeReleaseGuardedMutex
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlDeleteElementGenericTableAvl
 *     RtlInsertElementGenericTableAvl
 *     RtlRaiseStatus
 */

__int64 __fastcall IopSetFileObjectIosbRange(__int64 a1, __int64 a2)
{
  _KPROCESS *i; // rdi
  _QWORD *v3; // r14
  int v4; // r15d
  _KPROCESS *Process; // rsi
  char **v6; // r12
  __int64 v7; // r13
  char *v9; // r12
  _KPROCESS **inserted; // rax
  char v11; // r12
  __int16 v12; // ax
  char v13; // al
  struct _LIST_ENTRY *MappedSystemVa; // rax
  _QWORD *Pool2; // rax
  _QWORD *v16; // rcx
  _QWORD *j; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rax
  _KPROCESS **v20; // rcx
  PMDL MemoryDescriptorList; // [rsp+38h] [rbp-A0h]
  struct _LIST_ENTRY *BaseAddress; // [rsp+48h] [rbp-90h]
  __int64 *v23; // [rsp+58h] [rbp-80h] BYREF
  _KPROCESS **v24; // [rsp+60h] [rbp-78h]
  _KPROCESS *v25; // [rsp+68h] [rbp-70h]
  __int64 v26; // [rsp+70h] [rbp-68h]
  char *v27; // [rsp+78h] [rbp-60h]
  _KPROCESS *v28; // [rsp+88h] [rbp-50h]
  _QWORD Buffer[9]; // [rsp+90h] [rbp-48h] BYREF
  char v32; // [rsp+F0h] [rbp+18h]
  BOOLEAN NewElement; // [rsp+F8h] [rbp+20h] BYREF

  v23 = 0LL;
  v32 = 0;
  NewElement = 0;
  i = 0LL;
  Buffer[1] = 0LL;
  v3 = 0LL;
  v26 = 0LL;
  MemoryDescriptorList = 0LL;
  BaseAddress = 0LL;
  v4 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v28 = Process;
  v6 = *(char ***)(a2 + 24);
  v7 = *((unsigned int *)v6 + 2);
  if ( !(_DWORD)v7 )
  {
    return 3221225485LL;
  }
  v9 = *v6;
  v27 = v9;
  ExAcquireFastMutex(&IoStatusBlockRangeTableLock);
  Buffer[0] = Process;
  inserted = (_KPROCESS **)RtlInsertElementGenericTableAvl(&IoStatusBlockRangeTable, Buffer, 0x10u, &NewElement);
  v24 = inserted;
  if ( !inserted )
  {
    v4 = -1073741670;
    v11 = 0;
LABEL_59:
    if ( MemoryDescriptorList )
    {
      if ( BaseAddress )
      {
        MmUnmapLockedPages(BaseAddress, MemoryDescriptorList);
      }
      MmUnlockPages(MemoryDescriptorList);
      IoFreeMdl(MemoryDescriptorList);
    }
    if ( v3 )
    {
      ObfDereferenceObjectWithTag(Process, 'pCoI');
      ExFreePoolWithTag(v3, 0);
    }
    if ( NewElement == 1 )
    {
      RtlDeleteElementGenericTableAvl(&IoStatusBlockRangeTable, Buffer);
    }
    if ( v11 == 1 )
    {
      ExFreePoolWithTag(i, 0);
    }
    goto LABEL_69;
  }
  if ( !NewElement )
  {
    for ( i = inserted[1];
          i && ((char *)i->Header.WaitListHead.Flink != v9 || (char *)i->Header.WaitListHead.Blink != &v9[v7]);
          i = (_KPROCESS *)i->DirectoryTableBase )
    {
      ;
    }
  }
  if ( !i )
  {
    i = (_KPROCESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'eToI');
    v25 = i;
    if ( !i )
    {
      v4 = -1073741670;
      v11 = 0;
      goto LABEL_59;
    }
    v32 = 1;
    if ( Process[1].ReadyTime
      && ((v12 = WORD2(Process[3].PerProcessorCycleTimes), v12 == 332) || v12 == 452 ? (v13 = 1) : (v13 = 0), v13) )
    {
      if ( ((unsigned __int8)v9 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    else if ( ((unsigned __int8)v9 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    MemoryDescriptorList = IoAllocateMdl(v9, v7, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    MmProbeAndLockPages(MemoryDescriptorList, *(_BYTE *)(a2 + 64), IoWriteAccess);
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (struct _LIST_ENTRY *)MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (struct _LIST_ENTRY *)MmMapLockedPagesSpecifyCache(
                                               MemoryDescriptorList,
                                               0,
                                               MmCached,
                                               0LL,
                                               0,
                                               0x40000010u);
    }
    BaseAddress = MappedSystemVa;
    if ( MappedSystemVa )
    {
      i->ProfileListHead.Flink = (struct _LIST_ENTRY *)MemoryDescriptorList;
      i->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v9;
      i->Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&v9[(unsigned int)v7];
      i->Header.LockNV = 1;
      i->DirectoryTableBase = 0LL;
      i->ProfileListHead.Blink = MappedSystemVa;
    }
    else
    {
      v4 = -1073741670;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_57;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'eToI');
  v3 = Pool2;
  if ( !Pool2 )
  {
    v4 = -1073741670;
    v11 = v32;
    goto LABEL_59;
  }
  *Pool2 = v9;
  Pool2[1] = &v9[(unsigned int)v7];
  Pool2[3] = &v9[(unsigned __int64)((char *)i->ProfileListHead.Blink - (char *)i->Header.WaitListHead.Flink)];
  Pool2[2] = i->ProfileListHead.Flink;
  Pool2[5] = 0LL;
  ObfReferenceObjectWithTag(Process, 'pCoI');
  v3[4] = Process;
  v4 = IopAllocateFileObjectExtension((PFILE_OBJECT)a1, &v23, 0);
  if ( v4 < 0 )
  {
LABEL_57:
    v11 = v32;
  }
  else
  {
    v4 = IopSetTypeSpecificFoExtension((__int64)v23, 2u, (signed __int64)v3);
    if ( v4 == -1073741823 )
    {
      v16 = *(_QWORD **)(a1 + 208);
      if ( v16 )
      {
        v16 = (_QWORD *)v16[3];
      }
      if ( (_KPROCESS *)v3[4] == Process )
      {
        for ( j = v16; j; j = (_QWORD *)j[5] )
        {
          if ( *v3 == *j && v3[1] == j[1] )
          {
            ObfDereferenceObjectWithTag(Process, 'pCoI');
            ExFreePoolWithTag(v3, 0);
            v4 = 0;
            goto LABEL_69;
          }
        }
        v18 = v16[5];
        v3[5] = v18;
        if ( _InterlockedCompareExchange64(v16 + 5, (signed __int64)v3, v18) != v3[5] )
        {
          _m_prefetchw(v16 + 5);
          do
          {
            v19 = v16[5];
            v3[5] = v19;
          }
          while ( _InterlockedCompareExchange64(v16 + 5, (signed __int64)v3, v19) != v3[5] );
        }
        v4 = 0;
      }
    }
    v11 = v32;
    if ( v4 < 0 )
    {
      goto LABEL_59;
    }
    if ( v32 == 1 )
    {
      v20 = v24;
      if ( NewElement == 1 )
      {
        *v24 = Process;
      }
      else
      {
        i->DirectoryTableBase = (unsigned __int64)v24[1];
      }
      v20[1] = i;
    }
    else
    {
      ++i->Header.LockNV;
    }
  }
  if ( v4 < 0 )
  {
    goto LABEL_59;
  }
LABEL_69:
  KeReleaseGuardedMutex(&IoStatusBlockRangeTableLock);
  return (unsigned int)v4;
}
