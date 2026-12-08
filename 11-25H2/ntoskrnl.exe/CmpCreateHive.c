/*
 * XREFs of CmpCreateHive
 * Callers:
 *     CmInitSystem1
 *     CmpCreateTemporaryHive
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpInitHiveFromFile
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     CmpLoadHiveVolatile
 *     CmpRefreshHive
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckRegistry
 *     CmpAcquireShutdownRundown
 *     CmpAdjustFileCFSafety
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpAttachToRegistryProcess
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpGetVolumeClusterSize
 *     CmpHiveInitialize
 *     CmpLockHiveListExclusive
 *     CmpLockRegistry
 *     CmpLogHiveInitializeEvent
 *     CmpRecheckHiveVolumePolicy
 *     CmpReleaseShutdownRundown
 *     CmpReorganizeHive
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpVolumeContextCanHiveSectionBeExtended
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeManagerGetContextForFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvHiveStartFileBacked
 *     HvHiveStartMemoryBacked
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     ObDuplicateObject
 *     SetFailureLocation
 *     ZwSetInformationObject
 */

__int64 __fastcall CmpCreateHive(
        ULONG_PTR *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  int v13; // r15d
  _QWORD *Pool2; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  PVOID v17; // rax
  ULONG_PTR v18; // rdi
  __int64 v19; // r8
  PVOID (__fastcall *v20)(__int64, char, ULONG); // rax
  unsigned int v21; // eax
  __int128 *v22; // rax
  __int128 *v23; // rcx
  int v24; // r12d
  int started; // eax
  int ContextForFile; // ebx
  int v27; // r15d
  bool CanHiveSectionBeExtended; // al
  unsigned int v29; // ecx
  int v30; // eax
  int v31; // eax
  unsigned __int16 *v32; // r15
  _QWORD *v33; // rbx
  ULONG_PTR *v34; // rax
  int v36; // eax
  void *v37; // rcx
  void *v38; // rdx
  void *v39; // rdx
  void *v40; // rcx
  void *v41; // rdx
  __int64 *v42; // r13
  NTSTATUS VolumeClusterSize; // eax
  __int64 v44; // rax
  __int64 v45; // rax
  _QWORD *v46; // rax
  void *v47; // rcx
  void *v48; // rcx
  int v49; // r8d
  int v50; // edx
  int v51; // r9d
  int v52; // r10d
  int v53; // [rsp+20h] [rbp-E0h]
  int v54; // [rsp+30h] [rbp-D0h]
  _WORD ObjectInformation[2]; // [rsp+80h] [rbp-80h] BYREF
  BOOLEAN v56; // [rsp+84h] [rbp-7Ch]
  char v57; // [rsp+85h] [rbp-7Bh]
  int v58; // [rsp+88h] [rbp-78h] BYREF
  int v59; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v60; // [rsp+90h] [rbp-70h] BYREF
  int v61[3]; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v62; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v63; // [rsp+A8h] [rbp-58h]
  __int64 v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+B8h] [rbp-48h]
  __int64 v66; // [rsp+C0h] [rbp-40h]
  ULONG_PTR *v67; // [rsp+D0h] [rbp-30h]
  __int128 v68; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v69; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v70[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v71; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v72)(int, int, int, int, ULONG); // [rsp+118h] [rbp+18h]
  _KAPC_STATE ApcState; // [rsp+120h] [rbp+20h] BYREF
  char v74[32]; // [rsp+150h] [rbp+50h] BYREF
  int *v75; // [rsp+170h] [rbp+70h]
  __int64 v76; // [rsp+178h] [rbp+78h]
  _WORD *v77; // [rsp+180h] [rbp+80h]
  __int64 v78; // [rsp+188h] [rbp+88h]
  int *v79; // [rsp+190h] [rbp+90h]
  __int64 v80; // [rsp+198h] [rbp+98h]
  unsigned int *v81; // [rsp+1A0h] [rbp+A0h]
  __int64 v82; // [rsp+1A8h] [rbp+A8h]
  __int64 v83; // [rsp+1B0h] [rbp+B0h]
  __int64 v84; // [rsp+1B8h] [rbp+B8h]
  __int64 v85; // [rsp+1C0h] [rbp+C0h]
  int v86; // [rsp+1C8h] [rbp+C8h]
  int v87; // [rsp+1CCh] [rbp+CCh]
  __int64 v88; // [rsp+1D0h] [rbp+D0h]
  __int64 v89; // [rsp+1D8h] [rbp+D8h]
  __int64 v90; // [rsp+1E0h] [rbp+E0h]
  int v91; // [rsp+1E8h] [rbp+E8h]
  int v92; // [rsp+1ECh] [rbp+ECh]
  __int64 v93; // [rsp+1F0h] [rbp+F0h]
  __int64 v94; // [rsp+1F8h] [rbp+F8h]
  __int64 v95; // [rsp+200h] [rbp+100h]
  int v96; // [rsp+208h] [rbp+108h]
  int v97; // [rsp+20Ch] [rbp+10Ch]
  __int64 *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]

  v60 = a2;
  *(_QWORD *)&v61[1] = a7;
  v13 = a3;
  v65 = a9;
  Pool2 = 0LL;
  v64 = a10;
  v63 = a12;
  v67 = a1;
  v58 = a4;
  v62 = a5;
  v72 = 0LL;
  v61[0] = 0;
  v56 = 0;
  v57 = 0;
  v66 = 0LL;
  *(_OWORD *)v70 = 0LL;
  v71 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v68 = 0LL;
  v69 = 0LL;
  if ( a2 > 2 && a2 != 5 )
  {
    ContextForFile = -1073741811;
    v36 = 0;
    goto LABEL_61;
  }
  if ( (a3 & 0xF5617CEC) != 0 )
  {
    v53 = 16;
LABEL_118:
    ContextForFile = -1073741811;
    SetFailureLocation(a13, 0, 1, -1073741811, v53);
    return (unsigned int)ContextForFile;
  }
  if ( a4 > 2 )
  {
    v53 = 32;
    goto LABEL_118;
  }
  if ( !a5 && a2 == 1 )
  {
    v53 = 48;
    goto LABEL_118;
  }
  if ( a6 )
  {
    if ( (a3 & 1) != 0 && (a3 & 0x8000) == 0 )
    {
      v53 = 64;
      goto LABEL_118;
    }
    if ( !*(_QWORD *)a6 && (*(_QWORD *)(a6 + 8) || *(_QWORD *)(a6 + 16)) )
    {
      v53 = 80;
      goto LABEL_118;
    }
    v15 = *(_QWORD *)(a6 + 8);
    if ( v15 && !a4 )
    {
      v53 = 96;
      goto LABEL_118;
    }
    v16 = *(_QWORD *)(a6 + 16);
    if ( v16 && a4 != 2 )
    {
      v53 = 112;
      goto LABEL_118;
    }
    if ( *(_QWORD *)(a6 + 24) && (*(_QWORD *)a6 || v15 || v16) )
    {
      v53 = 128;
      goto LABEL_118;
    }
  }
  v56 = CmpAcquireShutdownRundown();
  if ( !v56 )
  {
    return (unsigned int)-1073741431;
  }
  v59 = 1;
  if ( a6 )
  {
    if ( *(_QWORD *)a6 )
    {
      VolumeClusterSize = CmpGetVolumeClusterSize(*(HANDLE *)a6, &v59);
      ContextForFile = VolumeClusterSize;
      if ( VolumeClusterSize < 0 )
      {
        SetFailureLocation(a13, 0, 1, VolumeClusterSize, 160);
        goto LABEL_98;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '59MC');
  if ( !Pool2 )
  {
    ContextForFile = -1073741801;
    goto LABEL_98;
  }
  if ( (v13 & 0x2000000) != 0 )
  {
    v17 = CmpAllocateForNonPagedHive(4824LL, 0, 0x30314D43u);
  }
  else
  {
    v17 = CmpAllocate(4824LL, 0, 0x30314D43u);
  }
  v18 = (ULONG_PTR)v17;
  if ( v17 )
  {
    CmpHiveInitialize((__int64)v17, Pool2);
    if ( !a6 )
    {
      goto LABEL_22;
    }
    if ( *(_QWORD *)a6 )
    {
      ContextForFile = ObDuplicateObject(
                         (__int64)PsInitialSystemProcess,
                         *(void **)a6,
                         0LL,
                         (__int64 *)(v18 + 1544),
                         0,
                         512,
                         2,
                         0);
      if ( ContextForFile < 0 )
      {
        goto LABEL_76;
      }
      v37 = *(void **)(v18 + 1544);
      ObjectInformation[0] = 256;
      ZwSetInformationObject(v37, ObjectHandleFlagInformation, ObjectInformation, 2u);
    }
    v38 = *(void **)(a6 + 24);
    if ( v38 )
    {
      ContextForFile = ObDuplicateObject(
                         (__int64)PsInitialSystemProcess,
                         v38,
                         0LL,
                         (__int64 *)(v18 + 1560),
                         0,
                         512,
                         2,
                         0);
      if ( ContextForFile < 0 )
      {
        goto LABEL_76;
      }
      v47 = *(void **)(v18 + 1560);
      ObjectInformation[0] = 256;
      ZwSetInformationObject(v47, ObjectHandleFlagInformation, ObjectInformation, 2u);
    }
    if ( v58 == 1 )
    {
      v41 = *(void **)(a6 + 8);
      if ( !v41 )
      {
        goto LABEL_22;
      }
      v42 = (__int64 *)(v18 + 1552);
    }
    else
    {
      if ( v58 != 2 )
      {
        goto LABEL_22;
      }
      v39 = *(void **)(a6 + 8);
      if ( v39 )
      {
        ContextForFile = ObDuplicateObject(
                           (__int64)PsInitialSystemProcess,
                           v39,
                           0LL,
                           (__int64 *)(v18 + 1576),
                           0,
                           512,
                           v58,
                           0);
        if ( ContextForFile < 0 )
        {
          goto LABEL_76;
        }
        v40 = *(void **)(v18 + 1576);
        ObjectInformation[0] = 256;
        ZwSetInformationObject(v40, ObjectHandleFlagInformation, ObjectInformation, 2u);
      }
      v41 = *(void **)(a6 + 16);
      if ( !v41 )
      {
        goto LABEL_22;
      }
      v42 = (__int64 *)(v18 + 1584);
    }
    ContextForFile = ObDuplicateObject((__int64)PsInitialSystemProcess, v41, 0LL, v42, 0, 512, 2, 0);
    if ( ContextForFile < 0 )
    {
      goto LABEL_76;
    }
    v48 = (void *)*v42;
    ObjectInformation[0] = 256;
    ZwSetInformationObject(v48, ObjectHandleFlagInformation, ObjectInformation, 2u);
LABEL_22:
    if ( (a8 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v18 + 4112) |= 0x80u;
    }
    if ( a8 < 0 )
    {
      *(_DWORD *)(v18 + 4112) |= 0x800u;
    }
    CmpAttachToRegistryProcess(&ApcState);
    v57 = 1;
    v20 = CmpAllocate;
    if ( (v13 & 0x2000000) != 0 )
    {
      v20 = CmpAllocateForNonPagedHive;
    }
    v70[0] = (__int64)v20;
    v70[1] = (__int64)CmpFree;
    *((_QWORD *)&v71 + 1) = CmpFileWrite;
    v72 = CmpFileRead;
    v21 = v60;
    *(_QWORD *)(v18 + 56) = a13;
    *(_QWORD *)a13 = v18;
    if ( v21 != 2 && v21 != 5 && (v21 || !a6 || !*(_QWORD *)a6) )
    {
      if ( a11 )
      {
        LODWORD(v68) = *(_DWORD *)(a11 + 112);
        *((_QWORD *)&v68 + 1) = *(_QWORD *)(a11 + 104);
        LODWORD(v69) = *(_DWORD *)(a11 + 128);
        v23 = &v69;
        *((_QWORD *)&v69 + 1) = *(_QWORD *)(a11 + 120);
        v22 = &v68;
      }
      else
      {
        v22 = (__int128 *)v66;
        v23 = (__int128 *)v66;
      }
      v24 = v60;
      started = HvHiveStartMemoryBacked(
                  v18,
                  v60,
                  v13,
                  v58,
                  (_DWORD *)v62,
                  v70,
                  v59,
                  *(unsigned __int16 **)&v61[1],
                  a8,
                  (_OWORD *)v65,
                  (_OWORD *)v64,
                  (__int64)v22,
                  (__int64)v23,
                  (_BYTE *)v63,
                  v61,
                  a13);
      ContextForFile = started;
      if ( started < 0 )
      {
        SetFailureLocation(a13, 0, 1, started, 232);
        goto LABEL_76;
      }
      goto LABEL_41;
    }
    v27 = v13 | 0x20000;
    ContextForFile = CmpVolumeManagerGetContextForFile(
                       (__int64)CmpAllocateForNonPagedHive,
                       *(void **)a6,
                       v19,
                       (__int64 *)(v18 + 4792));
    if ( ContextForFile < 0 )
    {
      goto LABEL_76;
    }
    if ( !CmpVolumeContextMustHiveFilePagesBeKeptLocal(*(_QWORD *)(v18 + 4792))
      && (a8 & 0x2000000) == 0
      && (v27 & 0x8000) == 0
      && (a8 & 0x40) == 0 )
    {
      if ( (a8 & 0x20) != 0 )
      {
        goto LABEL_38;
      }
      if ( (int)CmpAdjustFileCFSafety(*(HANDLE *)a6, 1) >= 0 )
      {
        *(_DWORD *)(v18 + 4112) |= 0x10000u;
LABEL_38:
        CanHiveSectionBeExtended = CmpVolumeContextCanHiveSectionBeExtended(*(_QWORD *)(v18 + 4792));
        v24 = v60;
        v29 = v27 | 0x8000000;
        if ( CanHiveSectionBeExtended )
        {
          v29 = v27;
        }
        v13 = v29;
        v30 = HvHiveStartFileBacked(
                v18,
                v60 == 0,
                v29,
                v58,
                v70,
                v59,
                v54,
                *(unsigned __int16 **)&v61[1],
                a8,
                (_OWORD *)v65,
                (_OWORD *)v64,
                (_BYTE *)v63,
                v61,
                a13);
        ContextForFile = v30;
        if ( v30 < 0 )
        {
          SetFailureLocation(a13, 0, 1, v30, 228);
          goto LABEL_76;
        }
LABEL_41:
        if ( (v13 & 0x80000) != 0 && (v13 & 0x100000) == 0 && (a8 & 0x800000) == 0 )
        {
          v44 = *(_QWORD *)(v18 + 64);
          if ( *(_DWORD *)(v44 + 24) < 6u || (*(_DWORD *)(v44 + 144) & 2) == 0 )
          {
            ContextForFile = -1073741811;
            goto LABEL_76;
          }
        }
        if ( ((v24 - 1) & 0xFFFFFFFA) == 0 && v24 != 6 )
        {
          v31 = CmCheckRegistry(v18, a8, a13);
          ContextForFile = v31;
          if ( v31 == -2147483606 )
          {
            if ( (unsigned int)dword_140E09FD8 > 5 )
            {
              ContextForFile = 0;
              if ( tlgKeywordOn((__int64)&dword_140E09FD8, 0x400000000000LL) )
              {
                v58 = v49;
                v75 = &v58;
                v77 = ObjectInformation;
                v50 = *(unsigned __int16 *)(a13 + 8);
                v51 = *(unsigned __int16 *)(a13 + 10);
                v83 = a13 + 8;
                v79 = &v59;
                v85 = a13 + 12;
                v52 = *(unsigned __int8 *)(a13 + 394);
                v86 = 12 * v50;
                v90 = a13 + 108;
                v91 = 12 * v51;
                v95 = a13 + 396;
                v98 = &v62;
                LOWORD(v60) = v52;
                ObjectInformation[0] = v50;
                LOWORD(v59) = v51;
                v88 = a13 + 10;
                v93 = a13 + 394;
                v76 = 4LL;
                v78 = 2LL;
                v80 = 2LL;
                v81 = &v60;
                v82 = 2LL;
                v84 = 2LL;
                v87 = 0;
                v89 = 2LL;
                v92 = 0;
                v94 = 2LL;
                v96 = 8 * v52;
                v97 = 0;
                v62 = 0x1000000LL;
                v99 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_14005707D, 0LL, 0LL, 13, v74);
              }
              goto LABEL_47;
            }
          }
          else if ( v31 < 0 )
          {
            SetFailureLocation(a13, 0, 1, v31, 240);
            goto LABEL_76;
          }
        }
        ContextForFile = 0;
LABEL_47:
        if ( (a8 & 0x800000) != 0 )
        {
          v45 = *(_QWORD *)(v18 + 64);
          if ( *(_DWORD *)(v45 + 24) < 6u || (*(_DWORD *)(v45 + 144) & 2) == 0 )
          {
            HvMarkBaseBlockDirty(v18);
            *(_DWORD *)(*(_QWORD *)(v18 + 64) + 24LL) = 6;
            *(_DWORD *)(*(_QWORD *)(v18 + 64) + 144LL) |= 2u;
          }
        }
        v32 = *(unsigned __int16 **)&v61[1];
        CmpReorganizeHive(v18, *(unsigned __int16 **)&v61[1], a8);
        CmpLockRegistry();
        HvLockHiveFlusherShared(v18);
        HvLockHiveWriter(v18);
        if ( v24 )
        {
          ContextForFile = HvCheckAndUpdateHiveBackupTimeStamp(v18);
        }
        else
        {
          *(_BYTE *)(v18 + 195) = 1;
        }
        HvUnlockHiveWriter(v18);
        HvUnlockHiveFlusherShared(v18);
        CmpUnlockRegistry();
        if ( ContextForFile >= 0 )
        {
          v33 = (_QWORD *)(v18 + 1608);
          if ( (a8 & 0x1000000) != 0 )
          {
            *(_QWORD *)(v18 + 1616) = v18 + 1608;
            *v33 = v33;
          }
          else
          {
            CmpLockHiveListExclusive();
            v46 = (_QWORD *)qword_140FDAD20;
            if ( *(__int64 **)qword_140FDAD20 != &CmpHiveListHead )
            {
              __fastfail(3u);
            }
            *v33 = &CmpHiveListHead;
            *(_QWORD *)(v18 + 1616) = v46;
            *v46 = v33;
            qword_140FDAD20 = v18 + 1608;
            CmpUnlockHiveList();
            CmpRecheckHiveVolumePolicy(v18);
          }
          v34 = v67;
          *(_QWORD *)(v18 + 56) = 0LL;
          *v34 = v18;
          CmpReleaseShutdownRundown();
          v56 = 0;
          if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            CmpLogHiveInitializeEvent(v18, v24, v32, v61[0]);
          }
          ContextForFile = 0;
          goto LABEL_56;
        }
        SetFailureLocation(a13, 0, 1, ContextForFile, 256);
LABEL_76:
        CmpDestroyHive(v18);
        if ( !v57 )
        {
          goto LABEL_57;
        }
LABEL_56:
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        goto LABEL_57;
      }
    }
    v27 |= 0x800000u;
    goto LABEL_38;
  }
  ContextForFile = -1073741670;
  v36 = 176;
LABEL_61:
  SetFailureLocation(a13, 0, 1, ContextForFile, v36);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
    v57 = 0;
  }
LABEL_57:
  if ( v56 )
  {
LABEL_98:
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)ContextForFile;
}
