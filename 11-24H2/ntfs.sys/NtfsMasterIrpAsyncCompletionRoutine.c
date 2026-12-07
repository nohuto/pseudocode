/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset
 *     NtfsAddToWorkqueInternal
 *     NtfsCleanupAlignedMdlContext
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsLockUserBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, _IRP *a2, __int64 FileObject)
{
  __int64 v3; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rcx
  __int64 v7; // rdx
  char v8; // r15
  unsigned int *v9; // rbx
  __int64 StartContext; // rdi
  NTSTATUS v11; // ecx
  unsigned int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 p_Flags; // r15
  void *v16; // rcx
  _MDL *v17; // rax
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v21; // rax
  __int64 v22; // r10
  unsigned __int16 v23; // cx
  unsigned __int16 v24; // r11
  PMDL v25; // r13
  void *v26; // r12
  __int64 v27; // rcx
  _IO_STACK_LOCATION *v28; // rax
  unsigned int v29; // r15d
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v32; // rdx
  bool v33; // zf
  int v34; // ecx
  KSPIN_LOCK **v35; // rdi
  __int64 v36; // r15
  unsigned __int64 v37; // r12
  signed int v38; // r15d
  bool v39; // sf
  unsigned int v40; // r8d
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  KSPIN_LOCK **v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  KSPIN_LOCK *v48; // r13
  _QWORD *v49; // rdx
  _QWORD *v50; // r10
  unsigned __int64 v51; // rcx
  _QWORD *v52; // r9
  __int64 v53; // rax
  char v54; // r8
  __int64 v55; // rax
  __int64 v56; // r11
  __int64 v57; // rax
  KSPIN_LOCK v58; // rdi
  __int64 v59; // rsi
  __int64 *v60; // rbx
  KSPIN_LOCK *v61; // r13
  __int64 *v62; // r12
  __int64 v63; // rax
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  char v66; // cl
  _IO_STACK_LOCATION *v67; // r9
  ULONG LowPart; // eax
  LOCK_OPERATION v69; // r8d
  ULONG Options; // r9d
  unsigned __int8 v71; // r9
  __int64 v72; // rcx
  char v73; // al
  KSPIN_LOCK **v74; // rax
  __int64 v75; // rcx
  __int64 v76; // r12
  KSPIN_LOCK *v77; // rdi
  __int64 v78; // r15
  _QWORD *v79; // rdx
  _QWORD *v80; // r9
  unsigned __int64 i; // rcx
  __int64 v82; // rax
  char v83; // r8
  __int64 v84; // rax
  __int64 v85; // rax
  KSPIN_LOCK *v86; // rax
  KSPIN_LOCK v87; // rdi
  __int64 v88; // r15
  KSPIN_LOCK *v89; // rsi
  __int64 v90; // rbx
  __int64 *v91; // r13
  __int64 v92; // rax
  KSPIN_LOCK *v93; // rcx
  const GUID *v94; // rbx
  __int64 v95; // rcx
  __int64 v96; // r9
  NTSTATUS v97; // eax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r9
  unsigned int v101; // ebx
  unsigned __int8 v102; // r9
  KSPIN_LOCK v103; // rcx
  __int64 v105; // rax
  unsigned int v106; // ecx
  int Status; // eax
  signed int v108; // r13d
  _QWORD *v109; // r8
  int inserted; // eax
  _QWORD *v111; // r8
  int v112; // eax
  _QWORD *v113; // rcx
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-E0h]
  char v115; // [rsp+40h] [rbp-C0h]
  __int64 v116; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v117; // [rsp+50h] [rbp-B0h]
  __int64 v118; // [rsp+58h] [rbp-A8h]
  unsigned int v119; // [rsp+60h] [rbp-A0h]
  HANDLE ThreadHandle; // [rsp+68h] [rbp-98h] BYREF
  int v121; // [rsp+70h] [rbp-90h]
  int v122; // [rsp+74h] [rbp-8Ch]
  __int64 v123; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v124; // [rsp+80h] [rbp-80h]
  __int64 v125; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v126; // [rsp+90h] [rbp-70h]
  __int64 v127; // [rsp+98h] [rbp-68h]
  PERESOURCE Resource; // [rsp+A0h] [rbp-60h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+A8h] [rbp-58h]
  __int64 v130; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v131; // [rsp+B8h] [rbp-48h]
  __int64 v132; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v133; // [rsp+C8h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v136; // [rsp+118h] [rbp+18h] BYREF
  _MDL TargetMdl[4]; // [rsp+130h] [rbp+30h] BYREF

  v3 = a1 + 384;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(FileObject + 32);
  v7 = 0LL;
  Resource = *(PERESOURCE *)(FileObject + 40);
  v8 = 0;
  v9 = (unsigned int *)FileObject;
  ResourceThreadId = *(_QWORD *)(FileObject + 48);
  StartContext = 0LL;
  ThreadHandle = (HANDLE)FileObject;
  v123 = v3;
  v116 = 0LL;
  v115 = 1;
  LOBYTE(v119) = 0;
  if ( v6 )
  {
    v8 = 1;
    if ( CurrentStackLocation->MajorFunction == 3 )
    {
      Status = a2->IoStatus.Status;
      if ( (unsigned int)Status <= 0x40000009 || Status >= 1073741836 )
      {
        v108 = NtfsCopyAlignedMdlDataForRead(v6);
        if ( v108 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v108 < 0xFFFFFFED
            && v108 != -1073741802
            && v108 != -1073741807
            && (unsigned int)(v108 + 2147483643) > 1
            && v108 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v108, 0xC3C72u);
          }
          StartContext = v116;
          a2->IoStatus.Status = v108;
        }
        v3 = v123;
      }
    }
    a2->MdlAddress = *(PMDL *)(*((_QWORD *)v9 + 4) + 16LL);
    a2->UserBuffer = *(PVOID *)(*((_QWORD *)v9 + 4) + 24LL);
    NtfsCleanupAlignedMdlContext((_QWORD **)v9 + 4);
    v7 = 0LL;
  }
  v11 = a2->IoStatus.Status;
  if ( v11 < 1073741836 && (unsigned int)v11 > 0x40000009 )
  {
    if ( (*v9 & 0x42) != 0 || v11 != STATUS_VERIFY_REQUIRED && FsRtlIsTotalDeviceFailure(v11) )
    {
      if ( (*v9 & 2) != 0
        && a2->IoStatus.Status == STATUS_INSUFFICIENT_RESOURCES
        && CurrentStackLocation->MajorFunction == 3 )
      {
        ++NtfsFailedHandedOffPagingReads;
      }
    }
    else
    {
      if ( !a2->AssociatedIrp.IrpCount )
      {
        NtfsIoFailurePostFileObjectError(v3, a2, *((_QWORD *)v9 + 11), 0LL, 0LL, a2->IoStatus.Status);
      }
      NtfsInitializeIrpContextInternal(a2, 1, 0, &v116);
      StartContext = v116;
      if ( v116 )
      {
        *(_QWORD *)(v116 + 200) = v9;
        *(_QWORD *)(StartContext + 504) = *((_QWORD *)v9 + 11);
        v106 = *v9 >> 5;
        LOBYTE(v106) = (*v9 & 0x20) != 0;
        *(_DWORD *)(StartContext + 12) = *(_DWORD *)(StartContext + 12) & 0x7FFFFFEF | 0x10;
        v119 = v106;
        v115 = 0;
      }
    }
  }
  else
  {
    if ( v8
      || (memset(TargetMdl, 0, 0xB8uLL), v28 = a2->Tail.Overlay.CurrentStackLocation, v28->MajorFunction != 3)
      || (v7 = v9[14],
          v29 = -*(_DWORD *)&v28->DeviceObject[2].StackSize & (*(_DWORD *)&v28->DeviceObject[2].StackSize + v7 - 1),
          v29 <= (unsigned int)v7) )
    {
LABEL_5:
      a2->IoStatus.Information = v9[14];
      v12 = *v9;
      if ( (*v9 & 2) == 0 )
      {
        FileObject = (__int64)CurrentStackLocation->FileObject;
        if ( FileObject )
        {
          if ( CurrentStackLocation->MajorFunction == 3 )
          {
            if ( (v12 & 0x800) != 0 )
            {
              v13 = *((_QWORD *)v9 + 9);
              if ( v13 )
              {
                if ( (*(_WORD *)(v13 + 4) & 1) == 0 )
                {
                  _InterlockedOr16((volatile signed __int16 *)(v13 + 4), 1u);
                }
              }
            }
            StartContext = v116;
            *(_DWORD *)(FileObject + 80) |= 0x80000u;
          }
          else
          {
            v22 = *((_QWORD *)v9 + 9);
            if ( v22 )
            {
              v23 = (v12 >> 11) & 1;
              v7 = v23;
              LOWORD(v7) = v23 | 2;
              if ( (v12 & 0x200) == 0 )
              {
                LOWORD(v7) = (v12 >> 11) & 1;
              }
              v24 = v7 | 4;
              if ( (v12 & 0x400) == 0 )
              {
                v24 = v7;
              }
              if ( (*(_WORD *)(v22 + 4) & v24) != v24 )
              {
                _InterlockedOr16((volatile signed __int16 *)(v22 + 4), v24);
              }
              StartContext = v116;
            }
            *(_DWORD *)(FileObject + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_13;
    }
    MdlAddress = a2->MdlAddress;
    *(_DWORD *)&TargetMdl[0].Size = 176;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    TargetMdl[0].StartVa = 0LL;
    IoBuildPartialMdl(
      MdlAddress,
      TargetMdl,
      (char *)MdlAddress->StartVa + (unsigned int)(v7 + MdlAddress->ByteOffset),
      v29 - v7);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
    {
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v29 - v9[14]);
      if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
      }
      goto LABEL_5;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC037Eu);
    }
    StartContext = v116;
    a2->IoStatus.Status = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_13:
  if ( (*v9 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(v9 + 2), 1, 0);
    return 3221225494LL;
  }
  v14 = *((_QWORD *)v9 + 8);
  v125 = v14;
  if ( v14 )
  {
    if ( StartContext )
    {
      p_Flags = *(_QWORD *)(StartContext + 96);
    }
    else
    {
      p_Flags = (__int64)&a2->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
    }
    if ( *(_QWORD *)(v14 + 48) )
    {
      a2->MdlAddress->ByteCount = *(_DWORD *)(v14 + 40);
      v25 = a2->MdlAddress;
      v26 = *(void **)(v14 + 32);
      if ( v25 )
      {
        if ( v25 != (PMDL)qword_140099C80
          && v25 != (PMDL)qword_140099C98
          && v25 != (PMDL)qword_140099CB0
          && v25 != (PMDL)qword_140099CC8 )
        {
          v105 = *(_QWORD *)(p_Flags + 5512);
          if ( v25 != *(PMDL *)(v105 + 136) || v105 == -128 )
          {
            if ( (v25->MdlFlags & 1) != 0 )
            {
              MmUnmapLockedPages(v25->MappedSystemVa, a2->MdlAddress);
            }
            IoFreeMdl(v25);
          }
        }
      }
      if ( !v26 )
      {
LABEL_19:
        v17 = *(_MDL **)(v14 + 48);
        if ( v17 )
        {
          a2->MdlAddress = v17;
          a2->UserBuffer = *(PVOID *)(v14 + 56);
        }
        v18 = *(void **)(v14 + 96);
        if ( v18 )
        {
          if ( v18 != (void *)qword_140099C78 && v18 != (void *)qword_140099C90 && v18 != (void *)qword_140099CC0 )
          {
            v19 = *(_QWORD *)(p_Flags + 5512);
            if ( v18 != *(void **)(v19 + 128) )
            {
              ExFreePoolWithTag(v18, 0);
              goto LABEL_66;
            }
            _InterlockedExchange64((volatile __int64 *)(v19 + 8), 0LL);
            goto LABEL_65;
          }
          if ( !--dword_140099C38 )
          {
            _InterlockedExchange64(&qword_140099BC0, 0LL);
LABEL_65:
            StartContext = v116;
          }
        }
LABEL_66:
        v33 = *(_DWORD *)(v14 + 88) == 8;
        *(_QWORD *)(v14 + 48) = 0LL;
        *(_QWORD *)(v14 + 56) = 0LL;
        *(_QWORD *)(v14 + 32) = 0LL;
        *(_QWORD *)(v14 + 96) = 0LL;
        *(_DWORD *)(v14 + 40) = 0;
        if ( !v33 )
        {
          ExFreePoolWithTag(*(PVOID *)(v14 + 80), 0);
        }
        v34 = *(_DWORD *)(v14 + 112);
        if ( (v34 & 3) == 0 )
        {
          goto LABEL_88;
        }
        if ( (*(_DWORD *)(v14 + 112) & 3) == 3 )
        {
          v35 = *(KSPIN_LOCK ***)(v14 + 120);
          v36 = *(_QWORD *)(v14 + 136);
          v37 = *(_QWORD *)(v14 + 128);
          if ( *v35 )
          {
            if ( v37 + v36 - 1 < v37 && v36 )
            {
              v38 = -1073741407;
            }
            else if ( (unsigned int)FsLibUnlockRangeShared(
                                      *(__int64 **)(v14 + 120),
                                      *(_QWORD *)(v14 + 128),
                                      *(_QWORD *)(v14 + 136)) )
            {
              v38 = FsLibUnlockRangeExclusive(v35, v37, v36);
            }
            else
            {
              v38 = 0;
            }
          }
          else
          {
            v38 = -1073741698;
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_84;
          }
          v39 = v38 < 0;
          if ( !v38 )
          {
            goto LABEL_85;
          }
          if ( v38 == 294
            || (unsigned int)(v38 - 298) <= 1
            || (unsigned int)v38 >= 0xFFFFFFED
            || v38 == -1073741608
            || v38 == -1073741802
            || v38 == -1073741807
            || (unsigned int)(v38 + 2147483643) <= 1
            || v38 == 259 )
          {
            goto LABEL_84;
          }
          v40 = 1903386;
          goto LABEL_83;
        }
        if ( (v34 & 1) != 0 )
        {
          v45 = *(KSPIN_LOCK ***)(v14 + 120);
          v46 = *(_QWORD *)(v14 + 128);
          v47 = *(_QWORD *)(v14 + 136);
          v131 = 0LL;
          v48 = *v45;
          memset(&LockHandle, 0, sizeof(LockHandle));
          v117 = (_QWORD *)v46;
          v124 = v48;
          if ( !v48[1] )
          {
            v38 = -1073741698;
            goto LABEL_120;
          }
          v130 = v46;
          v118 = v46 + v47 - 1;
          v131 = v118;
          KeAcquireInStackQueuedSpinLock(v48, &LockHandle);
          v49 = (_QWORD *)v48[1];
          v50 = 0LL;
          v121 = 0;
          while ( 1 )
          {
            if ( !v49 )
            {
              v38 = -1073741698;
              if ( v48[3] )
              {
                FsLibPrivateCheckWaitingRangeLocks((__int64)v48, (__int64)v48, &v130);
              }
              goto LABEL_119;
            }
            v51 = v49[1];
            v52 = v117;
            while ( 1 )
            {
              v33 = !_BitScanForward64((unsigned __int64 *)&v53, v51);
              v121 = v53;
              if ( v33 )
              {
                break;
              }
              v54 = v53;
              v55 = 2 * v53;
              if ( (_QWORD *)v49[v55 + 2] == v117 )
              {
                v56 = v118;
                if ( v49[v55 + 3] == v118 )
                {
                  v57 = v49[1] & ~(1LL << v54);
                  v49[1] = v57;
                  if ( !v57 && v50 )
                  {
                    *v50 = *v49;
                    *v49 = 0LL;
                    ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v49);
                    v52 = v117;
                    v56 = v118;
                  }
                  v58 = v48[3];
                  v38 = 0;
                  if ( v58 )
                  {
                    v59 = (__int64)v124;
                    v60 = (__int64 *)(v48 + 3);
                    v61 = v48 + 3;
                    while ( 1 )
                    {
                      v62 = *(__int64 **)(v58 + 40);
                      v63 = *v62;
                      if ( *v62 > (__int64)v52 )
                      {
                        goto LABEL_115;
                      }
                      if ( (__int64)v52 > v62[1] )
                      {
                        break;
                      }
LABEL_145:
                      v71 = *(_BYTE *)(v58 + 36);
                      if ( (v71 & 2) != 0
                        || (v72 = *v60, *v60 == v58)
                        || ((*(_BYTE *)(v72 + 36) | v71) & 1) == 0
                        || !AreRangeLocksOverlapping(*(__int64 **)(v72 + 40), *(__int64 **)(v58 + 40)) )
                      {
                        if ( (v71 & 1) != 0 )
                        {
                          v73 = FsLibPrivateCheckForExclusiveRangeLockAccess(v59, v62);
                        }
                        else
                        {
                          v73 = FsLibPrivateSearchArrayForRange(*(_QWORD **)(v59 + 16), v62);
                        }
                        if ( v73 )
                        {
                          v109 = *(_QWORD **)(v58 + 48);
                          if ( (*(_BYTE *)(v58 + 36) & 1) != 0 )
                          {
                            inserted = FsLibPrivateInsertRangeLockExclusive(v59, v62, v109);
                          }
                          else
                          {
                            inserted = FsLibPrivateInsertRangeLockShared(v59, v62, v109);
                          }
                          *(_DWORD *)(v58 + 32) = inserted;
                          *v61 = *(_QWORD *)v58;
                          if ( v58 == *(_QWORD *)(v59 + 32) )
                          {
                            *(_QWORD *)(v59 + 32) = v61;
                          }
                          KeSetEvent((PRKEVENT)(v58 + 8), 0, 0);
                          v52 = v117;
                          v56 = v118;
                          goto LABEL_117;
                        }
                        v56 = v118;
                      }
                      v52 = v117;
LABEL_116:
                      v61 = (KSPIN_LOCK *)v58;
LABEL_117:
                      v58 = *v61;
                      if ( !*v61 )
                      {
                        v9 = (unsigned int *)ThreadHandle;
                        v14 = v125;
                        goto LABEL_119;
                      }
                    }
                    if ( v63 < (__int64)v52 )
                    {
                      goto LABEL_116;
                    }
LABEL_115:
                    if ( v63 > v56 )
                    {
                      goto LABEL_116;
                    }
                    goto LABEL_145;
                  }
LABEL_119:
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_120:
                  if ( !NtfsStatusDebugFlags )
                  {
                    goto LABEL_84;
                  }
                  v39 = v38 < 0;
                  if ( v38 )
                  {
                    v40 = 1903394;
LABEL_83:
                    NtfsStatusTraceAndDebugInternal(0LL, v38, v40);
LABEL_84:
                    v39 = v38 < 0;
                    goto LABEL_85;
                  }
                  goto LABEL_85;
                }
              }
              v51 &= ~(1LL << v54);
            }
            v50 = v49;
            v49 = (_QWORD *)*v49;
          }
        }
        if ( (v34 & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B2Eu);
          }
          goto LABEL_87;
        }
        v74 = *(KSPIN_LOCK ***)(v14 + 120);
        v75 = *(_QWORD *)(v14 + 136);
        v76 = *(_QWORD *)(v14 + 128);
        memset(&v136, 0, sizeof(v136));
        v77 = *v74;
        v133 = 0LL;
        v126 = v77;
        if ( v77[2] )
        {
          v132 = v76;
          v78 = v76 + v75 - 1;
          v127 = v78;
          v133 = v78;
          KeAcquireInStackQueuedSpinLock(v77, &v136);
          v79 = (_QWORD *)v77[2];
          v80 = 0LL;
          v122 = 0;
          while ( 1 )
          {
            if ( !v79 )
            {
              v38 = -1073741698;
              if ( v77[3] )
              {
                FsLibPrivateCheckWaitingRangeLocks((__int64)v77, (__int64)v77, &v132);
              }
              goto LABEL_169;
            }
            for ( i = v79[1]; ; i &= ~(1LL << v83) )
            {
              v33 = !_BitScanForward64((unsigned __int64 *)&v82, i);
              v122 = v82;
              if ( v33 )
              {
                break;
              }
              v83 = v82;
              v84 = 2 * v82;
              if ( v79[v84 + 2] == v76 && v79[v84 + 3] == v78 )
              {
                v85 = v79[1] & ~(1LL << v83);
                v79[1] = v85;
                if ( !v85 && v80 )
                {
                  *v80 = *v79;
                  *v79 = 0LL;
                  ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v79);
                }
                v86 = v77 + 3;
                LODWORD(v118) = 0;
                v87 = v77[3];
                v38 = 0;
                if ( v87 )
                {
                  v88 = (__int64)v126;
                  v89 = v86;
                  v90 = v127;
                  v117 = v86;
                  while ( 1 )
                  {
                    v91 = *(__int64 **)(v87 + 40);
                    v92 = *v91;
                    if ( *v91 > v76 )
                    {
                      goto LABEL_165;
                    }
                    if ( v76 > v91[1] )
                    {
                      break;
                    }
LABEL_181:
                    v102 = *(_BYTE *)(v87 + 36);
                    if ( (v102 & 2) != 0
                      || (v103 = *v89, *v89 == v87)
                      || ((*(_BYTE *)(v103 + 36) | v102) & 1) == 0
                      || !AreRangeLocksOverlapping(*(__int64 **)(v103 + 40), *(__int64 **)(v87 + 40)) )
                    {
                      if ( (v102 & 1) != 0
                         ? FsLibPrivateCheckForExclusiveRangeLockAccess(v88, v91)
                         : FsLibPrivateSearchArrayForRange(*(_QWORD **)(v88 + 16), v91) )
                      {
                        v111 = *(_QWORD **)(v87 + 48);
                        if ( (*(_BYTE *)(v87 + 36) & 1) != 0 )
                        {
                          v112 = FsLibPrivateInsertRangeLockExclusive(v88, v91, v111);
                        }
                        else
                        {
                          v112 = FsLibPrivateInsertRangeLockShared(v88, v91, v111);
                        }
                        *(_DWORD *)(v87 + 32) = v112;
                        v113 = v117;
                        *v117 = *(_QWORD *)v87;
                        if ( v87 == *(_QWORD *)(v88 + 32) )
                        {
                          *(_QWORD *)(v88 + 32) = v113;
                        }
                        KeSetEvent((PRKEVENT)(v87 + 8), 0, 0);
                        v93 = v117;
                        goto LABEL_167;
                      }
                    }
LABEL_166:
                    v93 = (KSPIN_LOCK *)v87;
                    v117 = (_QWORD *)v87;
LABEL_167:
                    v87 = *v93;
                    if ( !*v93 )
                    {
                      v9 = (unsigned int *)ThreadHandle;
                      v14 = v125;
                      v38 = v118;
                      goto LABEL_169;
                    }
                  }
                  if ( v92 < v76 )
                  {
                    goto LABEL_166;
                  }
LABEL_165:
                  if ( v92 > v90 )
                  {
                    goto LABEL_166;
                  }
                  goto LABEL_181;
                }
LABEL_169:
                KeReleaseInStackQueuedSpinLock(&v136);
LABEL_170:
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_84;
                }
                v39 = v38 < 0;
                if ( v38 )
                {
                  v40 = 1903402;
                  goto LABEL_83;
                }
LABEL_85:
                if ( !v39 )
                {
                  *(_DWORD *)(v14 + 112) &= 0xFFFFFFFC;
                }
LABEL_87:
                StartContext = v116;
LABEL_88:
                v41 = *((_QWORD *)v9 + 8);
                v42 = *(unsigned int *)(v41 - 8);
                if ( (unsigned int)v42 >= NtfsNumberProcessors )
                {
                  v42 = (unsigned int)v42 % NtfsNumberProcessors;
                }
                ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsCompressCtxLookasideList + 96 * v42), (PVOID)(v41 - 8));
                v3 = v123;
                *((_QWORD *)v9 + 8) = 0LL;
                goto LABEL_91;
              }
            }
            v80 = v79;
            v79 = (_QWORD *)*v79;
          }
        }
        v38 = -1073741698;
        goto LABEL_170;
      }
      if ( v26 != (void *)qword_140099C78 && v26 != (void *)qword_140099C90 && v26 != (void *)qword_140099CC0 )
      {
        v27 = *(_QWORD *)(p_Flags + 5512);
        if ( v26 == *(void **)(v27 + 128) )
        {
          _InterlockedExchange64((volatile __int64 *)(v27 + 8), 0LL);
          StartContext = v116;
        }
        else
        {
          ExFreePoolWithTag(v26, 0);
        }
        goto LABEL_19;
      }
    }
    else
    {
      v16 = *(void **)(v14 + 32);
      if ( !v16 )
      {
        goto LABEL_19;
      }
      if ( v16 != (void *)qword_140099C78 && v16 != (void *)qword_140099C90 && v16 != (void *)qword_140099CC0 )
      {
        v32 = *(_QWORD *)(p_Flags + 5512);
        if ( v16 == *(void **)(v32 + 128) )
        {
          _InterlockedExchange64((volatile __int64 *)(v32 + 8), 0LL);
          StartContext = v116;
        }
        else
        {
          ExFreePoolWithTag(v16, 0);
        }
        goto LABEL_19;
      }
    }
    if ( !--dword_140099C38 )
    {
      _InterlockedExchange64(&qword_140099BC0, 0LL);
      StartContext = v116;
    }
    goto LABEL_19;
  }
LABEL_91:
  if ( Resource )
  {
    if ( (*v9 & 0x10000) != 0 )
    {
      v43 = *((_QWORD *)v9 + 9);
      *v9 &= ~0x10000u;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v43 + 384), 0xFFFFFFFF) == 1 )
      {
        ExReleaseResourceForThreadLite((PERESOURCE)(v43 + 280), (v43 + 280) | 3);
      }
      StartContext = v116;
    }
    else
    {
      ExReleaseResourceForThreadLite(Resource, ResourceThreadId);
    }
  }
  if ( (*v9 & 0x1000) != 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v3 + 11784) + 32LL));
  }
  if ( !v115 )
  {
    if ( *(_DWORD *)(StartContext + 24) )
    {
      NtfsCleanupFailedTransaction(StartContext, v7, FileObject);
    }
    if ( (*(_DWORD *)(StartContext + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v33 = LOBYTE(TopLevelIrp->Size) == 0;
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      if ( v33 )
      {
        MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
        *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
        IoSetTopLevelIrp(MasterIrp);
      }
      *(_DWORD *)(StartContext + 12) &= ~0x100000u;
    }
    if ( *(_QWORD *)(StartContext + 392) )
    {
      TxfDereferenceTransaction((__int64 *)(StartContext + 392), 1);
    }
    *(_DWORD *)(StartContext + 4) |= 0x400u;
    NtfsCleanupIrpContext(StartContext, 0);
    *(_QWORD *)(StartContext + 104) = a2;
    if ( a2->Type != 6 )
    {
      goto LABEL_142;
    }
    v66 = *(_BYTE *)(StartContext + 28);
    v67 = a2->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned __int8)(v66 - 3) <= 1u )
    {
      *(_BYTE *)(StartContext + 29) &= ~1u;
      if ( (*(_BYTE *)(StartContext + 29) & 2) != 0 )
      {
        goto LABEL_141;
      }
      v69 = v66 == 3;
    }
    else
    {
      switch ( v66 )
      {
        case 12:
          if ( *(_BYTE *)(StartContext + 29) != 1 )
          {
            goto LABEL_141;
          }
          v69 = IoWriteAccess;
          break;
        case 13:
          if ( *(_BYTE *)(StartContext + 29) )
          {
            goto LABEL_141;
          }
          LowPart = v67->Parameters.Read.ByteOffset.LowPart;
          if ( LowPart != 590011 && LowPart != 589939 )
          {
            goto LABEL_141;
          }
          v69 = IoWriteAccess;
          break;
        case 20:
          Options = v67->Parameters.Create.Options;
          if ( !Options )
          {
            goto LABEL_141;
          }
          v69 = IoWriteAccess;
          goto LABEL_140;
        default:
          goto LABEL_141;
      }
    }
    Options = v67->Parameters.Read.Length;
LABEL_140:
    NtfsLockUserBuffer(StartContext, a2, v69, Options);
LABEL_141:
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
LABEL_142:
    *(_DWORD *)(StartContext + 16) &= ~1u;
    if ( (*(_DWORD *)(StartContext + 4) & 0x4000000) != 0 )
    {
      v94 = (const GUID *)(StartContext + 120);
      ThreadHandle = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      if ( IoGetActivityIdIrp(a2, (LPGUID)(StartContext + 120)) < 0 )
      {
        v94 = 0LL;
      }
      *(_QWORD *)(StartContext + 112) = v94;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(ClientId) = 0;
        McTemplateK0pq_EtwWriteTransfer(v95, &WORKITEM_QUEUE, v94, v96, (__int64)ClientId);
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v97 = PsCreateSystemThread(
              &ThreadHandle,
              0x1FFFFFu,
              &ObjectAttributes,
              0LL,
              0LL,
              (PKSTART_ROUTINE)NtfsFspDispatch,
              (PVOID)StartContext);
      v101 = v97;
      if ( v97 < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
        {
          McTemplateK0pqd_EtwWriteTransfer(v99, v98, *(const GUID **)(StartContext + 112), v100, 0, v97);
        }
        if ( NtfsStatusDebugFlags
          && v101 < 0xFFFFFFED
          && v101 != -1073741802
          && v101 != -1073741807
          && v101 + 2147483643 > 1
          && v101 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)StartContext, v101, 0x250465u);
        }
        NtfsExtendedCompleteRequestInternal(StartContext, a2, v101, a2 != 0LL, (v101 & 0x80000000) == 0);
      }
      else
      {
        ZwClose(ThreadHandle);
      }
    }
    else
    {
      NtfsAddToWorkqueInternal(StartContext, (__int64)a2, 0, (_BYTE)v119 == 0);
    }
    return 3221225494LL;
  }
  v44 = a2->IoStatus.Status;
  if ( ((unsigned int)v44 <= 0x40000009 || v44 >= 1073741836) && *(_BYTE *)(v3 + 10496) )
  {
    NtfsIoPerfCollectReadWriteData(v3, a2, (__int64)v9);
  }
  v21 = *(v9 - 2);
  if ( (unsigned int)v21 >= NtfsNumberProcessors )
  {
    v21 = (unsigned int)v21 % NtfsNumberProcessors;
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v21), v9 - 2);
  return 0LL;
}
