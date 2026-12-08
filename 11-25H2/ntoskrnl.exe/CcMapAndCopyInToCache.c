/*
 * XREFs of CcMapAndCopyInToCache
 * Callers:
 *     CcCopyWriteEx
 * Callees:
 *     CcCopyReadExceptionFilter
 *     CcCopyToCacheHelper
 *     CcFlushCachePriv
 *     CcForceWriteThrough
 *     CcFreeWorkQueueEntry
 *     CcGetVirtualAddress
 *     CcLockSystemCacheBuffer
 *     CcSetDirtyInMask
 *     CcWrapperMmCopyToCachedPage
 *     FsRtlIsNtstatusExpected
 *     IoDiskIoAttributionDereference
 *     IoFreeMdl
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeSetEvent
 *     MmCheckCachedPageStates
 *     MmUnlockPages
 *     MmUpdateSectionIoAttribution
 *     RtlRaiseStatus
 */

char __fastcall CcMapAndCopyInToCache(
        __int64 a1,
        char *a2,
        _DWORD *a3,
        unsigned int a4,
        int a5,
        PFILE_OBJECT a6,
        _QWORD *a7,
        char a8,
        struct _KTHREAD *a9,
        LARGE_INTEGER *a10)
{
  int v10; // esi
  char v12; // si
  int v13; // r14d
  _SLIST_ENTRY *v14; // rbx
  bool v15; // zf
  char v16; // r13
  __int64 v17; // r15
  struct _KTHREAD *v18; // r15
  PFILE_OBJECT v19; // r13
  int v20; // eax
  char *VirtualAddress; // rax
  unsigned int v22; // edx
  unsigned int v23; // r13d
  char *v24; // r10
  unsigned int v25; // r12d
  int v26; // eax
  int v27; // ebx
  unsigned int v28; // ecx
  NTSTATUS v29; // r15d
  int v30; // eax
  int v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // esi
  BOOL v34; // r15d
  __int64 v35; // rbx
  _KEVENT *v36; // rcx
  char v37; // al
  char v38; // r12
  char *v39; // rdx
  int v40; // eax
  char *v41; // rdx
  int v42; // r9d
  struct _MDL *v43; // rsi
  unsigned int v44; // edx
  struct _KTHREAD *v45; // rcx
  NTSTATUS v46; // ebx
  BOOLEAN v47; // al
  NTSTATUS v48; // ecx
  struct _KTHREAD *v49; // rcx
  int v50; // eax
  int v51; // eax
  BOOLEAN IsNtstatusExpected; // al
  NTSTATUS v53; // ecx
  ULONG v54; // r8d
  unsigned int v55; // r12d
  struct _KTHREAD *v56; // rcx
  NTSTATUS v58; // ebx
  int v59; // r8d
  _DWORD *v60; // rdx
  BOOLEAN v61; // al
  NTSTATUS v62; // ecx
  __int64 v63; // rbx
  _KEVENT *v64; // rcx
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v66; // rax
  char v67; // [rsp+78h] [rbp-138h]
  char v68; // [rsp+79h] [rbp-137h]
  bool v69; // [rsp+7Ah] [rbp-136h] BYREF
  bool v70; // [rsp+7Bh] [rbp-135h]
  char v71; // [rsp+7Ch] [rbp-134h]
  char v72; // [rsp+7Dh] [rbp-133h]
  char v73; // [rsp+7Eh] [rbp-132h] BYREF
  char v74; // [rsp+7Fh] [rbp-131h] BYREF
  char v75; // [rsp+80h] [rbp-130h]
  char v76; // [rsp+81h] [rbp-12Fh]
  char v77; // [rsp+82h] [rbp-12Eh]
  BOOL v78; // [rsp+84h] [rbp-12Ch]
  char v79; // [rsp+88h] [rbp-128h]
  char v80; // [rsp+89h] [rbp-127h]
  int v81; // [rsp+8Ch] [rbp-124h]
  unsigned int v82; // [rsp+90h] [rbp-120h]
  BOOL v83; // [rsp+94h] [rbp-11Ch]
  unsigned int v84; // [rsp+98h] [rbp-118h] BYREF
  NTSTATUS Exception; // [rsp+9Ch] [rbp-114h]
  __int64 v86; // [rsp+A0h] [rbp-110h] BYREF
  int v87; // [rsp+A8h] [rbp-108h]
  unsigned int v88; // [rsp+ACh] [rbp-104h]
  char *v89; // [rsp+B0h] [rbp-100h]
  unsigned int v90; // [rsp+B8h] [rbp-F8h]
  int v91; // [rsp+BCh] [rbp-F4h]
  int v92; // [rsp+C0h] [rbp-F0h]
  unsigned int v93; // [rsp+C4h] [rbp-ECh]
  int v94; // [rsp+C8h] [rbp-E8h]
  NTSTATUS v95; // [rsp+CCh] [rbp-E4h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-E0h] BYREF
  NTSTATUS Status[4]; // [rsp+D8h] [rbp-D8h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+E8h] [rbp-C8h]
  NTSTATUS v99; // [rsp+F0h] [rbp-C0h]
  int v100; // [rsp+F4h] [rbp-BCh]
  unsigned int v101; // [rsp+F8h] [rbp-B8h]
  __int64 v102; // [rsp+100h] [rbp-B0h] BYREF
  PMDL MemoryDescriptorList; // [rsp+108h] [rbp-A8h] BYREF
  __int64 v104; // [rsp+110h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp-98h] BYREF
  BOOL v106; // [rsp+130h] [rbp-80h]
  char *v107; // [rsp+138h] [rbp-78h]
  __int64 v108; // [rsp+140h] [rbp-70h]
  __int64 v109; // [rsp+148h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE v110; // [rsp+150h] [rbp-60h] BYREF
  unsigned int v113; // [rsp+1D0h] [rbp+20h]
  int v114; // [rsp+1D8h] [rbp+28h]

  v113 = a4;
  v93 = a4;
  v84 = 0;
  v82 = 0;
  *(_OWORD *)Status = 0LL;
  v67 = (a6->Flags & 0x10) != 0;
  v12 = v67;
  v101 = a4;
  v90 = *a3 & 0xFFF;
  v96 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v13 = 0;
  v81 = 0;
  v76 = 0;
  v71 = 0;
  v14 = 0LL;
  v102 = 0LL;
  v74 = 1;
  v72 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v110, 0, sizeof(v110));
  v15 = (*(_DWORD *)(a1 + 152) & 0x1000) == 0;
  v87 = *(_DWORD *)(a1 + 152) & 0x1000;
  v80 = !v15;
  v86 = *(_QWORD *)a3;
  v92 = BYTE4(CurrentThread[1].Queue) + 2 * LODWORD(CurrentThread[1].WaitListEntry.Flink);
  v100 = v92;
  v16 = v67;
  v75 = v67;
  if ( !v67 )
  {
    v16 = CcForceWriteThrough(a6, a4, a1, 1);
    v75 = v16;
  }
  if ( v16 )
  {
    if ( !a8 )
    {
      return 0;
    }
    *a10 = KeQueryPerformanceCounter(0LL);
  }
  v94 = a8 != 0 ? 4 : 6;
  v17 = *(_QWORD *)(a1 + 536);
  v108 = v17;
  v109 = v17;
  if ( v67 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v17 + 768), &LockHandle);
    if ( (*(_DWORD *)(a1 + 152) & 0x20) != 0 )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 832), &v110);
      v14 = *(_SLIST_ENTRY **)(a1 + 504);
      if ( !v14 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
        RtlRaiseStatus(STATUS_CANT_WAIT);
      }
      Next = v14->Next;
      v66 = (_SLIST_ENTRY **)*((_QWORD *)&v14->Next + 1);
      if ( *(&v14->Next->Next + 1) != v14 || *v66 != v14 )
      {
        __fastfail(3u);
      }
      *v66 = Next;
      *((_QWORD *)&Next->Next + 1) = v66;
      *((_QWORD *)&v14->Next + 1) = 0LL;
      v14->Next = 0LL;
      *(_QWORD *)(a1 + 504) = 0LL;
      *(_DWORD *)(a1 + 152) &= ~0x20u;
      v71 = 1;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v110);
    }
    ++*(_DWORD *)(a1 + 524);
    v76 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v14 )
  {
    CcFreeWorkQueueEntry(v14);
  }
  v18 = a9;
  if ( !a9 )
  {
    v18 = KeGetCurrentThread();
    a9 = v18;
    v13 = v81;
  }
  if ( (int)IoReferenceIoAttributionFromThread(v18, (unsigned __int64 *)&v102) >= 0 )
  {
    MmUpdateSectionIoAttribution(&a6->SectionObjectPointer->DataSectionObject, v102);
    IoDiskIoAttributionDereference(v102);
  }
  v19 = a6;
  while ( v113 )
  {
    v70 = 0;
    v20 = a5;
    if ( v87 )
    {
      v20 = 0;
    }
    v114 = v20;
    v82 = 0;
    VirtualAddress = (char *)CcGetVirtualAddress(a1, v86, &v96, &v84, 0, 0);
    v89 = VirtualAddress;
    v22 = v84;
    if ( v84 > v113 )
    {
      v22 = v113;
    }
    v82 = v22;
    v113 -= v22;
    v23 = v90;
    v24 = &VirtualAddress[-v90];
    v89 = v24;
    v25 = v22 + v90;
    v88 = v22 + v90;
    v84 = v22 + v90;
    v26 = 1;
    v91 = 1;
    HIDWORD(v104) = HIDWORD(v86);
    v27 = v86 - v90;
    LODWORD(v104) = v86 - v90;
    v68 = 0;
    LOBYTE(v10) = 0;
    v78 = v10;
    v70 = 0;
    v28 = v22 + v90;
    while ( 1 )
    {
      v69 = 0;
      v29 = 0;
      v99 = 0;
      v74 = 1;
      v83 = v28 > 0x1000;
      v106 = v83;
      Exception = 0;
      if ( (v26 & v114) != 0 )
      {
        if ( v104 >= *a7 )
        {
          v13 |= 1u;
          v81 = v13;
        }
        v30 = *(_DWORD *)(a1 + 152);
        if ( (v30 & 0x40) != 0 )
        {
          v13 |= 2u;
          v81 = v13;
        }
        if ( (v30 & 0x40000000) != 0 )
        {
          v50 = 4096;
          if ( v28 <= 0x1000 )
          {
            v50 = v25;
          }
          v51 = v23 | (v50 - v23);
          if ( (v51 & 0x3F) != 0 )
          {
            v13 &= 0xFFFFFFF3;
            v81 = v13;
            LOBYTE(v51) = 1;
            v78 = v51;
            v70 = 1;
          }
          else
          {
            v13 |= 4u;
            v81 = v13;
            if ( v67 )
            {
              v13 |= 8u;
              v81 = v13;
            }
          }
        }
        v69 = 0;
        v31 = 4096;
        if ( v28 <= 0x1000 )
        {
          v31 = v25;
        }
        v32 = CcWrapperMmCopyToCachedPage((unsigned __int64)v24, a2, v23, v31 - v23, v13, &v69);
        v33 = v32;
        Exception = v32;
        if ( v32 < 0 )
        {
          IsNtstatusExpected = FsRtlIsNtstatusExpected(v32);
          v53 = STATUS_INVALID_USER_BUFFER;
          if ( IsNtstatusExpected )
          {
            v53 = v33;
          }
          RtlRaiseStatus(v53);
        }
        v68 = 1;
        v10 = v78;
        if ( !v78 && v69 )
        {
          LOBYTE(v10) = 1;
          v78 = v10;
          v70 = 1;
        }
        v34 = v83;
      }
      else
      {
        v37 = 1;
        v73 = 1;
        v38 = 0;
        v79 = 0;
        if ( v28 > 0x1000 && (v114 & 4) != 0 )
        {
          v49 = CurrentThread;
          BYTE4(CurrentThread[1].Queue) = 1;
          if ( !LODWORD(v49[1].WaitListEntry.Flink) )
          {
            LODWORD(v49[1].WaitListEntry.Flink) = 1;
          }
        }
        if ( a8 )
        {
          if ( a10->QuadPart )
          {
            LOBYTE(v10) = v78;
          }
          else
          {
            MmCheckCachedPageStates((unsigned __int64)v24, 1LL, v94 | 2, &v73);
            v38 = 1;
            v79 = 1;
            v37 = v73;
            if ( !v73 )
            {
              *a10 = KeQueryPerformanceCounter(0LL);
              v37 = v73;
            }
            LOBYTE(v10) = v78;
            v24 = v89;
          }
        }
        if ( !v38 || !v37 )
        {
          v29 = MmCheckCachedPageStates((unsigned __int64)v24, 1LL, v94, &v74);
          v99 = v29;
        }
        if ( !v74 && !a8 )
        {
          v77 = 0;
          v12 = v67;
          v18 = a9;
          v19 = a6;
          goto LABEL_102;
        }
        MemoryDescriptorList = 0LL;
        v39 = 0LL;
        v107 = 0LL;
        v95 = 0;
        if ( v29 < 0 )
        {
          RtlRaiseStatus(v29);
        }
        v40 = v87;
        v25 = v88;
        v34 = v83;
        if ( v87 )
        {
          v54 = v88;
          if ( v83 )
          {
            v54 = 4096;
          }
          v39 = (char *)CcLockSystemCacheBuffer(v89, &MemoryDescriptorList, v54, IoWriteAccess, &v95);
          v107 = v39;
          if ( !v39 )
          {
            RtlRaiseStatus(v95);
          }
          v40 = v87;
        }
        if ( !v40 )
        {
          v39 = v89;
        }
        v41 = &v39[v23];
        if ( v34 )
        {
          v42 = 4096;
        }
        else
        {
          v42 = v25;
        }
        v69 = 0;
        CcCopyToCacheHelper(a1, v41, a2, v42 - v23, v80, &v69);
        v68 = 1;
        if ( !(_BYTE)v10 )
        {
          v78 = v69;
          v70 = v69;
        }
        v43 = MemoryDescriptorList;
        if ( MemoryDescriptorList )
        {
          MmUnlockPages(MemoryDescriptorList);
          IoFreeMdl(v43);
          MemoryDescriptorList = 0LL;
        }
        v44 = v92;
        v45 = CurrentThread;
        BYTE4(CurrentThread[1].Queue) = v92 & 1;
        LODWORD(v45[1].WaitListEntry.Flink) = v44 >> 1;
        v10 = v78;
      }
      a2 += 4096 - v23;
      v23 = 0;
      v90 = 0;
      if ( !v34 )
      {
        break;
      }
      v24 = v89 + 4096;
      v89 += 4096;
      v25 -= 4096;
      v88 = v25;
      v28 = v25;
      v84 = v25;
      v27 += 4096;
      LODWORD(v104) = v27;
      if ( v113 )
      {
        v26 = 2;
      }
      else
      {
        v26 = 4;
        if ( v25 > 0x1000 )
        {
          v26 = 2;
        }
      }
      v91 = v26;
    }
    v35 = *(_QWORD *)(v96 + 8);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v96 + 16)) )
    {
      v36 = *(_KEVENT **)(v35 + 192);
      if ( v36 )
      {
        KeSetEvent(v36, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 552));
    }
    v96 = 0LL;
    v18 = a9;
    CcSetDirtyInMask(a1, &v86, v82, a9);
    if ( (*(_DWORD *)(a1 + 152) & 0x40000000) == 0 && v93 - v113 > 0x1000000
      || (*(_DWORD *)(a1 + 152) & 0x40000000) != 0 && v70 )
    {
      v10 = (int)a10;
      if ( !a10->QuadPart )
      {
        *a10 = KeQueryPerformanceCounter(0LL);
      }
      v12 = v67;
      v19 = a6;
      CcFlushCachePriv(a6->SectionObjectPointer, (__int64)&v86, v82, 0LL, v67, (__int128 *)Status, 0LL);
      v46 = Status[0];
      if ( Status[0] < 0 )
      {
        v47 = FsRtlIsNtstatusExpected(Status[0]);
        v48 = STATUS_UNEXPECTED_IO_ERROR;
        if ( v47 )
        {
          v48 = v46;
        }
        RtlRaiseStatus(v48);
      }
    }
    else
    {
      v19 = a6;
      v12 = v67;
    }
    if ( v113 < 0x1000 )
    {
      a5 = (v114 & 4) != 0 ? v114 : 0;
    }
    else
    {
      a5 = v114 | 1;
    }
    v86 += v82;
    v13 = v81;
  }
  v77 = 1;
  v68 = 0;
LABEL_102:
  v55 = v92;
  v56 = CurrentThread;
  BYTE4(CurrentThread[1].Queue) = v92 & 1;
  LODWORD(v56[1].WaitListEntry.Flink) = v55 >> 1;
  if ( v96 )
  {
    v63 = *(_QWORD *)(v96 + 8);
    if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v96 + 16)) )
    {
      v64 = *(_KEVENT **)(v63 + 192);
      if ( v64 )
      {
        KeSetEvent(v64, 0, 0);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v63 + 552));
    }
  }
  if ( v68 && v82 )
  {
    CcSetDirtyInMask(a1, &v86, v82, v18);
  }
  if ( CcRemoteFileDPInlineFlushThreshold != -1
    && (v19->Flags & 0x1000000) != 0
    && !v12
    && *(_DWORD *)(a1 + 112) >= (unsigned int)CcRemoteFileDPInlineFlushThreshold )
  {
    v71 = 1;
    v72 = 1;
  }
  if ( v75 || v72 )
  {
    v58 = 0;
    Status[0] = 0;
    if ( !v12 || (*(_DWORD *)(a1 + 152) & 0x40000000) == 0 )
    {
      v59 = 0;
      if ( !v71 )
      {
        v59 = v93;
      }
      v60 = 0LL;
      if ( !v71 )
      {
        v60 = a3;
      }
      CcFlushCachePriv(v19->SectionObjectPointer, (__int64)v60, v59, 0LL, v12, (__int128 *)Status, 0LL);
      v58 = Status[0];
    }
    if ( v76 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v108 + 768), &LockHandle);
      --*(_DWORD *)(a1 + 524);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v58 = Status[0];
    }
    if ( v58 < 0 )
    {
      v61 = FsRtlIsNtstatusExpected(v58);
      v62 = STATUS_UNEXPECTED_IO_ERROR;
      if ( v61 )
      {
        v62 = v58;
      }
      RtlRaiseStatus(v62);
    }
  }
  return v77;
}
