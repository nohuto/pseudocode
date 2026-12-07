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
        __int64 a3,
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
  int v14; // r15d
  _QWORD *Pool2; // r13
  HANDLE v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  PVOID v19; // rax
  ULONG_PTR v20; // rdi
  __int64 v21; // r8
  PVOID (__fastcall *v22)(__int64, char, ULONG); // rax
  unsigned int v23; // eax
  __int128 *v24; // rax
  __int128 *v25; // rcx
  int v26; // r12d
  int started; // eax
  int ContextForFile; // ebx
  int v29; // r15d
  bool CanHiveSectionBeExtended; // al
  unsigned int v31; // ecx
  int v32; // eax
  int v33; // eax
  unsigned __int16 *v34; // r15
  _QWORD *v35; // rbx
  ULONG_PTR *v36; // rax
  int v38; // eax
  void *v39; // rcx
  void *v40; // rdx
  void *v41; // rdx
  void *v42; // rcx
  void *v43; // rdx
  __int64 *v44; // r13
  NTSTATUS VolumeClusterSize; // eax
  __int64 v46; // rax
  __int64 v47; // rax
  _QWORD *v48; // rax
  void *v49; // rcx
  void *v50; // rcx
  int v51; // r8d
  int v52; // edx
  int v53; // r9d
  int v54; // r10d
  int v55; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+30h] [rbp-D0h]
  _WORD ObjectInformation[2]; // [rsp+80h] [rbp-80h] BYREF
  char v58; // [rsp+84h] [rbp-7Ch]
  char v59; // [rsp+85h] [rbp-7Bh]
  int v60; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v62; // [rsp+90h] [rbp-70h] BYREF
  int v63[3]; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-58h]
  __int64 v66; // [rsp+B0h] [rbp-50h]
  __int64 v67; // [rsp+B8h] [rbp-48h]
  __int64 v68; // [rsp+C0h] [rbp-40h]
  ULONG_PTR *v69; // [rsp+D0h] [rbp-30h]
  __int128 v70; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v71; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v72[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v73; // [rsp+108h] [rbp+8h]
  __int64 (__fastcall *v74)(int, int, int, int, ULONG); // [rsp+118h] [rbp+18h]
  _KAPC_STATE ApcState; // [rsp+120h] [rbp+20h] BYREF
  char v76[32]; // [rsp+150h] [rbp+50h] BYREF
  int *v77; // [rsp+170h] [rbp+70h]
  __int64 v78; // [rsp+178h] [rbp+78h]
  _WORD *v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]
  int *v81; // [rsp+190h] [rbp+90h]
  __int64 v82; // [rsp+198h] [rbp+98h]
  unsigned int *v83; // [rsp+1A0h] [rbp+A0h]
  __int64 v84; // [rsp+1A8h] [rbp+A8h]
  __int64 v85; // [rsp+1B0h] [rbp+B0h]
  __int64 v86; // [rsp+1B8h] [rbp+B8h]
  __int64 v87; // [rsp+1C0h] [rbp+C0h]
  int v88; // [rsp+1C8h] [rbp+C8h]
  int v89; // [rsp+1CCh] [rbp+CCh]
  __int64 v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  __int64 v92; // [rsp+1E0h] [rbp+E0h]
  int v93; // [rsp+1E8h] [rbp+E8h]
  int v94; // [rsp+1ECh] [rbp+ECh]
  __int64 v95; // [rsp+1F0h] [rbp+F0h]
  __int64 v96; // [rsp+1F8h] [rbp+F8h]
  __int64 v97; // [rsp+200h] [rbp+100h]
  int v98; // [rsp+208h] [rbp+108h]
  int v99; // [rsp+20Ch] [rbp+10Ch]
  __int64 *v100; // [rsp+210h] [rbp+110h]
  __int64 v101; // [rsp+218h] [rbp+118h]

  v62 = a2;
  *(_QWORD *)&v63[1] = a7;
  v14 = a3;
  v67 = a9;
  Pool2 = 0LL;
  v66 = a10;
  v65 = a12;
  v16 = 0LL;
  v69 = a1;
  v17 = a5;
  v60 = a4;
  v64 = a5;
  v74 = 0LL;
  v63[0] = 0;
  v58 = 0;
  v59 = 0;
  v68 = 0LL;
  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v70 = 0LL;
  v71 = 0LL;
  if ( a2 > 2 && a2 != 5 )
  {
    ContextForFile = -1073741811;
    v38 = 0;
    goto LABEL_61;
  }
  if ( (a3 & 0xF5617CEC) != 0 )
  {
    v55 = 16;
LABEL_119:
    ContextForFile = -1073741811;
    SetFailureLocation(a13, (int)v16, 1, -1073741811, v55);
    return (unsigned int)ContextForFile;
  }
  if ( a4 > 2 )
  {
    v55 = 32;
    goto LABEL_119;
  }
  if ( !a5 && a2 == 1 )
  {
    v55 = 48;
    goto LABEL_119;
  }
  if ( !a6 )
  {
    goto LABEL_14;
  }
  if ( (a3 & 1) != 0 && (a3 & 0x8000) == 0 )
  {
    v55 = 64;
    goto LABEL_119;
  }
  v16 = *(HANDLE *)a6;
  if ( !*(_QWORD *)a6 && (*(_QWORD *)(a6 + 8) || *(_QWORD *)(a6 + 16)) )
  {
    v55 = 80;
    goto LABEL_118;
  }
  v17 = *(_QWORD *)(a6 + 8);
  if ( v17 && !a4 )
  {
    v55 = 96;
LABEL_118:
    LODWORD(v16) = 0;
    goto LABEL_119;
  }
  v18 = *(_QWORD *)(a6 + 16);
  if ( v18 && a4 != 2 )
  {
    v55 = 112;
    goto LABEL_118;
  }
  if ( *(_QWORD *)(a6 + 24) && (v16 || v17 || v18) )
  {
    v55 = 128;
    goto LABEL_118;
  }
LABEL_14:
  v58 = CmpAcquireShutdownRundown(v17, v16, a3);
  if ( !v58 )
  {
    return (unsigned int)-1073741431;
  }
  v61 = 1;
  if ( a6 )
  {
    if ( *(_QWORD *)a6 )
    {
      VolumeClusterSize = CmpGetVolumeClusterSize(*(HANDLE *)a6, &v61);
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
  if ( (v14 & 0x2000000) != 0 )
  {
    v19 = CmpAllocateForNonPagedHive(4824LL, 0, 0x30314D43u);
  }
  else
  {
    v19 = CmpAllocate(4824LL, 0, 0x30314D43u);
  }
  v20 = (ULONG_PTR)v19;
  if ( v19 )
  {
    CmpHiveInitialize((__int64)v19, Pool2);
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
                         (__int64 *)(v20 + 1544),
                         0,
                         512,
                         2,
                         0);
      if ( ContextForFile < 0 )
      {
        goto LABEL_76;
      }
      v39 = *(void **)(v20 + 1544);
      ObjectInformation[0] = 256;
      ZwSetInformationObject(v39, ObjectHandleFlagInformation, ObjectInformation, 2u);
    }
    v40 = *(void **)(a6 + 24);
    if ( v40 )
    {
      ContextForFile = ObDuplicateObject(
                         (__int64)PsInitialSystemProcess,
                         v40,
                         0LL,
                         (__int64 *)(v20 + 1560),
                         0,
                         512,
                         2,
                         0);
      if ( ContextForFile < 0 )
      {
        goto LABEL_76;
      }
      v49 = *(void **)(v20 + 1560);
      ObjectInformation[0] = 256;
      ZwSetInformationObject(v49, ObjectHandleFlagInformation, ObjectInformation, 2u);
    }
    if ( v60 == 1 )
    {
      v43 = *(void **)(a6 + 8);
      if ( !v43 )
      {
        goto LABEL_22;
      }
      v44 = (__int64 *)(v20 + 1552);
    }
    else
    {
      if ( v60 != 2 )
      {
        goto LABEL_22;
      }
      v41 = *(void **)(a6 + 8);
      if ( v41 )
      {
        ContextForFile = ObDuplicateObject(
                           (__int64)PsInitialSystemProcess,
                           v41,
                           0LL,
                           (__int64 *)(v20 + 1576),
                           0,
                           512,
                           v60,
                           0);
        if ( ContextForFile < 0 )
        {
          goto LABEL_76;
        }
        v42 = *(void **)(v20 + 1576);
        ObjectInformation[0] = 256;
        ZwSetInformationObject(v42, ObjectHandleFlagInformation, ObjectInformation, 2u);
      }
      v43 = *(void **)(a6 + 16);
      if ( !v43 )
      {
        goto LABEL_22;
      }
      v44 = (__int64 *)(v20 + 1584);
    }
    ContextForFile = ObDuplicateObject((__int64)PsInitialSystemProcess, v43, 0LL, v44, 0, 512, 2, 0);
    if ( ContextForFile < 0 )
    {
      goto LABEL_76;
    }
    v50 = (void *)*v44;
    ObjectInformation[0] = 256;
    ZwSetInformationObject(v50, ObjectHandleFlagInformation, ObjectInformation, 2u);
LABEL_22:
    if ( (a8 & 0x8000000) != 0 )
    {
      *(_DWORD *)(v20 + 4112) |= 0x80u;
    }
    if ( a8 < 0 )
    {
      *(_DWORD *)(v20 + 4112) |= 0x800u;
    }
    CmpAttachToRegistryProcess(&ApcState);
    v59 = 1;
    v22 = CmpAllocate;
    if ( (v14 & 0x2000000) != 0 )
    {
      v22 = CmpAllocateForNonPagedHive;
    }
    v72[0] = (__int64)v22;
    v72[1] = (__int64)CmpFree;
    *((_QWORD *)&v73 + 1) = CmpFileWrite;
    v74 = CmpFileRead;
    v23 = v62;
    *(_QWORD *)(v20 + 56) = a13;
    *(_QWORD *)a13 = v20;
    if ( v23 != 2 && v23 != 5 && (v23 || !a6 || !*(_QWORD *)a6) )
    {
      if ( a11 )
      {
        LODWORD(v70) = *(_DWORD *)(a11 + 112);
        *((_QWORD *)&v70 + 1) = *(_QWORD *)(a11 + 104);
        LODWORD(v71) = *(_DWORD *)(a11 + 128);
        v25 = &v71;
        *((_QWORD *)&v71 + 1) = *(_QWORD *)(a11 + 120);
        v24 = &v70;
      }
      else
      {
        v24 = (__int128 *)v68;
        v25 = (__int128 *)v68;
      }
      v26 = v62;
      started = HvHiveStartMemoryBacked(
                  v20,
                  v62,
                  v14,
                  v60,
                  (_DWORD *)v64,
                  v72,
                  v61,
                  *(unsigned __int16 **)&v63[1],
                  a8,
                  (_OWORD *)v67,
                  (_OWORD *)v66,
                  (__int64)v24,
                  (__int64)v25,
                  (_BYTE *)v65,
                  v63,
                  a13);
      ContextForFile = started;
      if ( started < 0 )
      {
        SetFailureLocation(a13, 0, 1, started, 232);
        goto LABEL_76;
      }
      goto LABEL_41;
    }
    v29 = v14 | 0x20000;
    ContextForFile = CmpVolumeManagerGetContextForFile(
                       (__int64)CmpAllocateForNonPagedHive,
                       *(void **)a6,
                       v21,
                       (__int64 *)(v20 + 4792));
    if ( ContextForFile < 0 )
    {
      goto LABEL_76;
    }
    if ( !CmpVolumeContextMustHiveFilePagesBeKeptLocal(*(_QWORD *)(v20 + 4792))
      && (a8 & 0x2000000) == 0
      && (v29 & 0x8000) == 0
      && (a8 & 0x40) == 0 )
    {
      if ( (a8 & 0x20) != 0 )
      {
        goto LABEL_38;
      }
      if ( (int)CmpAdjustFileCFSafety(*(HANDLE *)a6, 1) >= 0 )
      {
        *(_DWORD *)(v20 + 4112) |= 0x10000u;
LABEL_38:
        CanHiveSectionBeExtended = CmpVolumeContextCanHiveSectionBeExtended(*(_QWORD *)(v20 + 4792));
        v26 = v62;
        v31 = v29 | 0x8000000;
        if ( CanHiveSectionBeExtended )
        {
          v31 = v29;
        }
        v14 = v31;
        v32 = HvHiveStartFileBacked(
                v20,
                v62 == 0,
                v31,
                v60,
                v72,
                v61,
                v56,
                *(unsigned __int16 **)&v63[1],
                a8,
                (_OWORD *)v67,
                (_OWORD *)v66,
                (_BYTE *)v65,
                v63,
                a13);
        ContextForFile = v32;
        if ( v32 < 0 )
        {
          SetFailureLocation(a13, 0, 1, v32, 228);
          goto LABEL_76;
        }
LABEL_41:
        if ( (v14 & 0x80000) != 0 && (v14 & 0x100000) == 0 && (a8 & 0x800000) == 0 )
        {
          v46 = *(_QWORD *)(v20 + 64);
          if ( *(_DWORD *)(v46 + 24) < 6u || (*(_DWORD *)(v46 + 144) & 2) == 0 )
          {
            ContextForFile = -1073741811;
            goto LABEL_76;
          }
        }
        if ( ((v26 - 1) & 0xFFFFFFFA) == 0 && v26 != 6 )
        {
          v33 = CmCheckRegistry(v20, a8, a13);
          ContextForFile = v33;
          if ( v33 == -2147483606 )
          {
            if ( (unsigned int)dword_140E09FD8 > 5 )
            {
              ContextForFile = 0;
              if ( tlgKeywordOn((__int64)&dword_140E09FD8, 0x400000000000LL) )
              {
                v60 = v51;
                v77 = &v60;
                v79 = ObjectInformation;
                v52 = *(unsigned __int16 *)(a13 + 8);
                v53 = *(unsigned __int16 *)(a13 + 10);
                v85 = a13 + 8;
                v81 = &v61;
                v87 = a13 + 12;
                v54 = *(unsigned __int8 *)(a13 + 394);
                v88 = 12 * v52;
                v92 = a13 + 108;
                v93 = 12 * v53;
                v97 = a13 + 396;
                v100 = &v64;
                LOWORD(v62) = v54;
                ObjectInformation[0] = v52;
                LOWORD(v61) = v53;
                v90 = a13 + 10;
                v95 = a13 + 394;
                v78 = 4LL;
                v80 = 2LL;
                v82 = 2LL;
                v83 = &v62;
                v84 = 2LL;
                v86 = 2LL;
                v89 = 0;
                v91 = 2LL;
                v94 = 0;
                v96 = 2LL;
                v98 = 8 * v54;
                v99 = 0;
                v64 = 0x1000000LL;
                v101 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(&dword_140E09FD8, byte_14005707D, 0LL, 0LL, 13, v76);
              }
              goto LABEL_47;
            }
          }
          else if ( v33 < 0 )
          {
            SetFailureLocation(a13, 0, 1, v33, 240);
            goto LABEL_76;
          }
        }
        ContextForFile = 0;
LABEL_47:
        if ( (a8 & 0x800000) != 0 )
        {
          v47 = *(_QWORD *)(v20 + 64);
          if ( *(_DWORD *)(v47 + 24) < 6u || (*(_DWORD *)(v47 + 144) & 2) == 0 )
          {
            HvMarkBaseBlockDirty(v20);
            *(_DWORD *)(*(_QWORD *)(v20 + 64) + 24LL) = 6;
            *(_DWORD *)(*(_QWORD *)(v20 + 64) + 144LL) |= 2u;
          }
        }
        v34 = *(unsigned __int16 **)&v63[1];
        CmpReorganizeHive(v20, *(unsigned __int16 **)&v63[1], (unsigned int)a8);
        CmpLockRegistry();
        HvLockHiveFlusherShared(v20);
        HvLockHiveWriter(v20);
        if ( v26 )
        {
          ContextForFile = HvCheckAndUpdateHiveBackupTimeStamp(v20);
        }
        else
        {
          *(_BYTE *)(v20 + 195) = 1;
        }
        HvUnlockHiveWriter(v20);
        HvUnlockHiveFlusherShared(v20);
        CmpUnlockRegistry();
        if ( ContextForFile >= 0 )
        {
          v35 = (_QWORD *)(v20 + 1608);
          if ( (a8 & 0x1000000) != 0 )
          {
            *(_QWORD *)(v20 + 1616) = v20 + 1608;
            *v35 = v35;
          }
          else
          {
            CmpLockHiveListExclusive();
            v48 = (_QWORD *)qword_140FDAD20;
            if ( *(__int64 **)qword_140FDAD20 != &CmpHiveListHead )
            {
              __fastfail(3u);
            }
            *v35 = &CmpHiveListHead;
            *(_QWORD *)(v20 + 1616) = v48;
            *v48 = v35;
            qword_140FDAD20 = v20 + 1608;
            CmpUnlockHiveList();
            CmpRecheckHiveVolumePolicy(v20);
          }
          v36 = v69;
          *(_QWORD *)(v20 + 56) = 0LL;
          *v36 = v20;
          CmpReleaseShutdownRundown();
          v58 = 0;
          if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
          {
            CmpLogHiveInitializeEvent(v20, v26, v34, v63[0]);
          }
          ContextForFile = 0;
          goto LABEL_56;
        }
        SetFailureLocation(a13, 0, 1, ContextForFile, 256);
LABEL_76:
        CmpDestroyHive(v20);
        if ( !v59 )
        {
          goto LABEL_57;
        }
LABEL_56:
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        goto LABEL_57;
      }
    }
    v29 |= 0x800000u;
    goto LABEL_38;
  }
  ContextForFile = -1073741670;
  LODWORD(v16) = 0;
  v38 = 176;
LABEL_61:
  SetFailureLocation(a13, (int)v16, 1, ContextForFile, v38);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
    v59 = 0;
  }
LABEL_57:
  if ( v58 )
  {
LABEL_98:
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)ContextForFile;
}
