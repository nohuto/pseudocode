/*
 * XREFs of CmpLoadHiveThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpApplyAdminSdOnHiveFiles
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDiskFullWarning
 *     CmpDoFileSetSizeEx
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetFileSize
 *     CmpHiveCacheEntryCleanup
 *     CmpInitBackupHive
 *     CmpInitHiveFromFile
 *     CmpInitializeThreadInfo
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogFailureToGetFileSize
 *     CmpMachineHiveCacheClaimEntry
 *     CmpMarkCurrentValueDirty
 *     CmpOpenHiveFile
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     ExRaiseHardError
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvpDropPagedBins
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     PsTerminateSystemThread
 *     RtlAppendStringToString
 *     RtlAreBitsClear
 *     RtlNumberOfSetBits
 *     RtlSetAllBits
 *     RtlSetBits
 *     SetFailureLocation
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

NTSTATUS __fastcall CmpLoadHiveThread(ULONG_PTR BugCheckParameter3)
{
  int v1; // edi
  unsigned int v2; // r14d
  __int64 v3; // r15
  int FileSize; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  wchar_t *v7; // rsi
  int v8; // eax
  char *v9; // rsi
  wchar_t **v10; // r8
  wchar_t *v11; // rcx
  _KEVENT *v13; // r15
  __int64 v14; // r12
  int v15; // eax
  UNICODE_STRING *v16; // r12
  unsigned int v17; // r15d
  void *v18; // r12
  __int64 v19; // rcx
  NTSTATUS v20; // ebx
  void *v21; // r15
  __int64 v22; // rcx
  NTSTATUS v23; // ebx
  __int128 v24; // xmm0
  __int64 v25; // rax
  int v26; // r15d
  unsigned int v27; // ebx
  int v28; // ebx
  ULONG v29; // ebx
  ULONG i; // r15d
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r15
  int v34; // eax
  int v35; // [rsp+38h] [rbp-D0h]
  int v36; // [rsp+40h] [rbp-C8h]
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h]
  unsigned __int64 Length; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  ULONG_PTR v42; // [rsp+80h] [rbp-88h] BYREF
  int v43; // [rsp+88h] [rbp-80h] BYREF
  int v44; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v45; // [rsp+90h] [rbp-78h] BYREF
  void *v46; // [rsp+98h] [rbp-70h] BYREF
  void *v47; // [rsp+A0h] [rbp-68h] BYREF
  void *v48; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v50; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v51; // [rsp+C8h] [rbp-40h] BYREF
  _KAFFINITY_EX v52; // [rsp+D8h] [rbp-30h] BYREF

  v1 = 0;
  v2 = BugCheckParameter3;
  v41 = 0LL;
  v45 = 0;
  v49 = 0LL;
  v43 = 0;
  memset(&v52, 0, 24);
  v44 = 0;
  LODWORD(v40) = 0;
  memset_0(&v52.StaticBitmap[3], 0, 0x1B0uLL);
  Length = 0LL;
  CmpInitializeThreadInfo(&v52);
  v3 = 23LL * v2;
  v50 = 0LL;
  v42 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  LOBYTE(v37) = 0;
  FileSize = 0;
  KeWaitForSingleObject(&CmpMachineHiveList[v3 + 8], Executive, 0, 0, 0LL);
  if ( v2 == CmpCheckHiveIndex )
  {
    KeWaitForSingleObject(&CmpLoadWorkerDebugEvent, Executive, 0, 0, 0LL);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  v6 = 1LL;
  BYTE2(CmpMachineHiveList[v3 + 7]) = 1;
  v7 = CmpMachineHiveList[v3 + 3];
  if ( v7 )
  {
    v15 = *((_DWORD *)v7 + 40);
    v42 = (ULONG_PTR)CmpMachineHiveList[v3 + 3];
    if ( (v15 & 0x8001) != 0 )
    {
      if ( BYTE6(NlsMbOemCodePageTag) || CmpVolatileBoot )
      {
        if ( (v15 & 2) != 0 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive((__int64)v7);
          *((_DWORD *)v7 + 40) &= ~2u;
          HvUnlockHiveFlusherExclusive((__int64)v7);
          CmpUnlockRegistry();
        }
        *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
        SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
        RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)((char *)&unk_140E099C8 + 184 * v2));
      }
    }
    else
    {
      v16 = (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21];
      FileSize = CmpOpenHiveFile(
                   v16,
                   0,
                   &v46,
                   (int *)&v40,
                   7u,
                   0LL,
                   (int *)&Length,
                   0LL,
                   0LL,
                   (__int64)&v52.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        goto LABEL_76;
      }
      v17 = (16 * ((_DWORD)v40 == 2)) | 2;
      FileSize = CmpOpenHiveFile(v16, 4, &v47, &v43, v17, 0LL, 0LL, 0LL, 0LL, (__int64)&v52.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v1 = 16;
        goto LABEL_76;
      }
      FileSize = CmpOpenHiveFile(v16, 5, &v48, &v44, v17, 0LL, 0LL, 0LL, 0LL, (__int64)&v52.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v1 = 32;
        goto LABEL_76;
      }
      FileSize = CmpGetFileSize(v46, &v49);
      if ( FileSize < 0 )
      {
        v1 = 40;
        goto LABEL_76;
      }
      v18 = v47;
      v20 = CmpGetFileSize(v47, &v51);
      if ( v20 < 0 )
      {
        CmpLogFailureToGetFileSize(v19, 4LL);
        *((_QWORD *)v7 + 7) = &v52.StaticBitmap[3];
        v52.StaticBitmap[3] = (unsigned __int64)v7;
        SetFailureLocation((__int64)&v52.StaticBitmap[3], 1, 22, v20, 43);
        *(_QWORD *)&v51 = 0LL;
      }
      v21 = v48;
      v23 = CmpGetFileSize(v48, (_QWORD *)&v51 + 1);
      if ( v23 < 0 )
      {
        CmpLogFailureToGetFileSize(v22, 5LL);
        *((_QWORD *)v7 + 7) = &v52.StaticBitmap[3];
        v52.StaticBitmap[3] = (unsigned __int64)v7;
        SetFailureLocation((__int64)&v52.StaticBitmap[3], 1, 22, v23, 45);
        *((_QWORD *)&v51 + 1) = 0LL;
      }
      CmpBecomeActiveFlusherAndReconciler((__int64)v7);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v7);
      v24 = v51;
      *((_QWORD *)v7 + 193) = v46;
      v25 = v49;
      *((_QWORD *)v7 + 197) = v18;
      *((_QWORD *)v7 + 198) = v21;
      *((_QWORD *)v7 + 225) = v25;
      *((_OWORD *)v7 + 113) = v24;
      *((_DWORD *)v7 + 40) &= ~2u;
      v26 = *((_DWORD *)v7 + 1028) & 0x8000;
      LODWORD(v38) = v26;
      *((_DWORD *)v7 + 1028) = HIDWORD(CmpMachineHiveList[23 * v2 + 4]);
      *((_DWORD *)v7 + 47) = HIDWORD(Length);
      v27 = *((_DWORD *)v7 + 70) + 4096;
      HvLockHiveWriter((__int64)v7);
      v28 = CmpDoFileSetSizeEx((__int64)v7, 0, v27, 1);
      HvUnlockHiveWriter((__int64)v7);
      if ( v28 < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      HvUnlockHiveFlusherExclusive((__int64)v7);
      CmpUnlockRegistry();
      if ( v26 )
      {
        FileSize = CmpRecoverFlushProtocolStateFromFiles((ULONG_PTR)v7, (__int64)&v52.StaticBitmap[3]);
        if ( FileSize < 0 )
        {
          v1 = 72;
          goto LABEL_76;
        }
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v7);
      v29 = Length;
      if ( *((_DWORD *)v7 + 34) != (_DWORD)Length )
      {
        for ( i = 0; i < *((_DWORD *)v7 + 22); i += v29 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v7 + 44), i, v29) )
          {
            RtlSetBits((PRTL_BITMAP)(v7 + 44), i, v29);
          }
        }
        v26 = v38;
        *((_DWORD *)v7 + 26) = RtlNumberOfSetBits((PRTL_BITMAP)(v7 + 44));
        *((_DWORD *)v7 + 34) = v29;
      }
      v31 = *((_QWORD *)v7 + 8);
      if ( *(_DWORD *)(v31 + 4092) || (*(_DWORD *)(v31 + 4088) & 4) != 0 || v26 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v7 + 44));
        *((_DWORD *)v7 + 26) = *((_DWORD *)v7 + 22);
      }
      HvUnlockHiveFlusherExclusive((__int64)v7);
      CmpUnlockRegistry();
      CmpLockRegistryExclusive();
      if ( v2 == 3 )
      {
        HvLockHiveFlusherShared((__int64)v7);
        CmpMarkCurrentValueDirty((ULONG_PTR)v7, *(unsigned int *)(*((_QWORD *)v7 + 8) + 36LL));
        HvUnlockHiveFlusherShared((__int64)v7);
      }
      CmpMachineHiveList[23 * v2 + 6] = v7;
      FileSize = HvpDropPagedBins((ULONG_PTR)v7);
      CmpUnlockRegistry();
      if ( FileSize < 0 )
      {
        v1 = 80;
LABEL_76:
        *((_QWORD *)v7 + 7) = &v52.StaticBitmap[3];
        v52.StaticBitmap[3] = (unsigned __int64)v7;
        SetFailureLocation((__int64)&v52.StaticBitmap[3], 0, 22, FileSize, v1);
        BYTE4(NlsMbOemCodePageTag) = 1;
        v41 = (unsigned __int64)&unk_140E099C8 + 184 * v2;
        ExRaiseHardError(0xC0000218, 1u, 1, (char *)&v41, 1, &v45);
        KeBugCheckEx(0x74u, 2uLL, 1uLL, v2, FileSize);
      }
      CmpFinishBeingActiveFlusherAndReconciler((__int64)v7);
      v32 = *((_QWORD *)v7 + 8);
      if ( *(_DWORD *)(v32 + 4092) || (*(_DWORD *)(v32 + 4088) & 4) != 0 )
      {
        if ( !ExIsSoftBoot() )
        {
          CmpFlushHive((ULONG_PTR)v7, 12);
        }
        CmpLockRegistry();
        HvLockHiveFlusherExclusive((__int64)v7);
        *(_DWORD *)(*((_QWORD *)v7 + 8) + 4092LL) = 0;
        *(_DWORD *)(*((_QWORD *)v7 + 8) + 4088LL) &= ~4u;
        HvUnlockHiveFlusherExclusive((__int64)v7);
        CmpUnlockRegistry();
      }
      if ( CmpCannotWriteConfiguration )
      {
        CmpDiskFullWarning();
      }
      *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
      SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
      RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)((char *)&unk_140E099C8 + 184 * v2));
      if ( CmpDoIdleProcessing && CmpInitBackupHive((__int64)v7, CmpMachineHiveList[23 * v2]) < 0 )
      {
        CmpDoIdleProcessing = 0;
      }
    }
    *((_DWORD *)v7 + 1028) |= 4u;
    if ( v2 == 3 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherShared((__int64)v7);
      *((_DWORD *)v7 + 40) |= 0x200u;
      HvUnlockHiveFlusherShared((__int64)v7);
      CmpUnlockRegistry();
    }
LABEL_94:
    if ( CmpAcquireShutdownRundown() )
    {
      if ( (*((_DWORD *)v7 + 40) & 0x8001) == 0 )
      {
        if ( *((_QWORD *)v7 + 193) )
        {
          v33 = 23LL * v2;
          v34 = CmpApplyAdminSdOnHiveFiles((ULONG_PTR)v7, (ULONG_PTR)CmpMachineHiveList[v33]);
          FileSize = v34;
          if ( v34 < 0 )
          {
            KeBugCheckEx(0x51u, 0x13uLL, (ULONG_PTR)v7, (ULONG_PTR)CmpMachineHiveList[v33], v34);
          }
        }
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      FileSize = -1073741431;
    }
    v10 = CmpMachineHiveList;
    goto LABEL_20;
  }
  v38 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    LODWORD(v38) = Feature_MachineHiveCache__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v38,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  v8 = CmpMachineHiveCacheClaimEntry((__int64)&CmpMachineHiveCacheList + 832 * v2, v6, v5, (__int64)&v50);
  FileSize = v8;
  if ( v8 >= 0 )
  {
    v9 = (char *)&CmpMachineHiveList[v3 + 7] + 3;
    *v9 = BYTE9(v50);
    v42 = v50;
    LOBYTE(v37) = BYTE8(v50);
  }
  else
  {
    SetFailureLocation((__int64)&v52.StaticBitmap[3], 1, 22, v8, 8);
    v9 = (char *)&CmpMachineHiveList[v3 + 7] + 3;
  }
  v38 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    LODWORD(v38) = Feature_MachineHiveCache__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v38,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  if ( FileSize < 0 )
  {
    FileSize = CmpInitHiveFromFile(
                 (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                 (int)CmpMachineHiveList[v3 + 4],
                 (__int64)&v42,
                 v9,
                 22609921,
                 0LL,
                 v35,
                 v36,
                 (__int64)&v37,
                 &v52.StaticBitmap[3]);
  }
  v10 = CmpMachineHiveList;
  if ( v2 == 6 && !BYTE4(CmpMachineHiveList[v3 + 7]) && (FileSize == -1073741772 || FileSize == -1073741765)
    || _bittest((const signed __int32 *)&CmpMachineHiveList[v3 + 4], 0xFu)
    && !BYTE4(CmpMachineHiveList[23 * v2 + 7])
    && FileSize == -1073741772 )
  {
    FileSize = 0;
    goto LABEL_20;
  }
  if ( FileSize != -1073741431 )
  {
    if ( FileSize < 0
      || (v7 = (wchar_t *)v42, !_bittest((const signed __int32 *)&CmpMachineHiveList[v3 + 4], 0xFu))
      && (!*(_QWORD *)(v42 + 1576) || !*(_QWORD *)(v42 + 1584)) )
    {
LABEL_33:
      BYTE4(NlsMbOemCodePageTag) = 1;
      KeBugCheckEx(0x74u, 2uLL, (ULONG_PTR)&v52.StaticBitmap[3], v2, FileSize);
    }
    *(_DWORD *)(v42 + 4112) = HIDWORD(CmpMachineHiveList[23 * v2 + 4]) | 4;
    CmpMachineHiveList[23 * v2 + 6] = v7;
    if ( (_BYTE)v37 )
    {
      CmpInitRmLogOnLoad = 1;
      v13 = &stru_140E09960;
      v14 = 7LL;
      do
      {
        KeSetEvent(v13, 0, 0);
        v13 = (_KEVENT *)((char *)v13 + 184);
        --v14;
      }
      while ( v14 );
    }
    if ( (*((_DWORD *)v7 + 40) & 0x8001) == 0
      && CmpDoIdleProcessing
      && CmpInitBackupHive((__int64)v7, CmpMachineHiveList[23 * v2]) < 0 )
    {
      CmpDoIdleProcessing = 0;
    }
    goto LABEL_94;
  }
  if ( !CmpIsHiveLoadUnloadRundownActive() )
  {
    goto LABEL_33;
  }
LABEL_20:
  BYTE1(v10[23 * v2 + 7]) = 1;
  KeSetEvent((PRKEVENT)((char *)&unk_140E09978 + 184 * v2), 0, 0);
  if ( _InterlockedIncrement(&CmpLoadWorkerIncrement) == 6 && (unsigned int)CmpCheckHiveIndex < 7 )
  {
    KeSetEvent(&CmpLoadWorkerDebugEvent, 0, 0);
  }
  v11 = CmpMachineHiveList[23 * v2 + 22];
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
    *(_OWORD *)((char *)&unk_140E099C8 + 184 * v2) = 0LL;
  }
  v41 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    Length = __PAIR64__(HIDWORD(v41), Feature_MachineHiveCache__private_featureState | 1u);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      Length,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  CmpHiveCacheEntryCleanup((__int64)&CmpMachineHiveCacheList + 832 * v2, 6);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v52);
  return PsTerminateSystemThread(FileSize);
}
