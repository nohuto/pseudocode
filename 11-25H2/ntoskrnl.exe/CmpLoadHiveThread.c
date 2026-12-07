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
  __int64 v5; // rcx
  wchar_t **v6; // r8
  __int64 v7; // rdx
  wchar_t *v8; // rsi
  int v9; // eax
  char *v10; // rsi
  wchar_t *v11; // rcx
  _KEVENT *v13; // r15
  __int64 v14; // r12
  int v15; // eax
  UNICODE_STRING *v16; // r12
  unsigned int v17; // r15d
  void *v18; // r12
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  int v21; // ebx
  void *v22; // r15
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  int v25; // ebx
  __int128 v26; // xmm0
  __int64 v27; // rax
  int v28; // r15d
  unsigned int v29; // ebx
  int v30; // ebx
  ULONG v31; // ebx
  ULONG i; // r15d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r15
  int v36; // eax
  int v37; // [rsp+38h] [rbp-D0h]
  int v38; // [rsp+40h] [rbp-C8h]
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h]
  unsigned __int64 Length; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-90h] BYREF
  ULONG_PTR v44; // [rsp+80h] [rbp-88h] BYREF
  int v45; // [rsp+88h] [rbp-80h] BYREF
  int v46; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v47; // [rsp+90h] [rbp-78h] BYREF
  void *v48; // [rsp+98h] [rbp-70h] BYREF
  void *v49; // [rsp+A0h] [rbp-68h] BYREF
  void *v50; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v51; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v52; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v53; // [rsp+C8h] [rbp-40h] BYREF
  _KAFFINITY_EX v54; // [rsp+D8h] [rbp-30h] BYREF

  v1 = 0;
  v2 = BugCheckParameter3;
  v43 = 0LL;
  v47 = 0;
  v51 = 0LL;
  v45 = 0;
  memset(&v54, 0, 24);
  v46 = 0;
  LODWORD(v42) = 0;
  memset_0(&v54.StaticBitmap[3], 0, 0x1B0uLL);
  Length = 0LL;
  CmpInitializeThreadInfo(&v54);
  v3 = 23LL * v2;
  v52 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  LOBYTE(v39) = 0;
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
  v7 = 1LL;
  BYTE2(CmpMachineHiveList[v3 + 7]) = 1;
  v8 = CmpMachineHiveList[v3 + 3];
  if ( v8 )
  {
    v15 = *((_DWORD *)v8 + 40);
    v44 = (ULONG_PTR)CmpMachineHiveList[v3 + 3];
    if ( (v15 & 0x8001) != 0 )
    {
      if ( BYTE6(NlsMbOemCodePageTag) || CmpVolatileBoot )
      {
        if ( (v15 & 2) != 0 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive((__int64)v8);
          *((_DWORD *)v8 + 40) &= ~2u;
          HvUnlockHiveFlusherExclusive((__int64)v8);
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
                   &v48,
                   (int *)&v42,
                   7u,
                   0LL,
                   (int *)&Length,
                   0LL,
                   0LL,
                   (__int64)&v54.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        goto LABEL_77;
      }
      v17 = (16 * ((_DWORD)v42 == 2)) | 2;
      FileSize = CmpOpenHiveFile(v16, 4, &v49, &v45, v17, 0LL, 0LL, 0LL, 0LL, (__int64)&v54.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v1 = 16;
        goto LABEL_77;
      }
      FileSize = CmpOpenHiveFile(v16, 5, &v50, &v46, v17, 0LL, 0LL, 0LL, 0LL, (__int64)&v54.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v1 = 32;
        goto LABEL_77;
      }
      FileSize = CmpGetFileSize(v48, &v51);
      if ( FileSize < 0 )
      {
        v1 = 40;
        goto LABEL_77;
      }
      v18 = v49;
      v19 = CmpGetFileSize(v49, &v53);
      v21 = v19;
      if ( v19 < 0 )
      {
        CmpLogFailureToGetFileSize(v20, 4LL, (unsigned int)v19);
        *((_QWORD *)v8 + 7) = &v54.StaticBitmap[3];
        v54.StaticBitmap[3] = (unsigned __int64)v8;
        SetFailureLocation((__int64)&v54.StaticBitmap[3], 1, 22, v21, 43);
        *(_QWORD *)&v53 = 0LL;
      }
      v22 = v50;
      v23 = CmpGetFileSize(v50, (_QWORD *)&v53 + 1);
      v25 = v23;
      if ( v23 < 0 )
      {
        CmpLogFailureToGetFileSize(v24, 5LL, (unsigned int)v23);
        *((_QWORD *)v8 + 7) = &v54.StaticBitmap[3];
        v54.StaticBitmap[3] = (unsigned __int64)v8;
        SetFailureLocation((__int64)&v54.StaticBitmap[3], 1, 22, v25, 45);
        *((_QWORD *)&v53 + 1) = 0LL;
      }
      CmpBecomeActiveFlusherAndReconciler((__int64)v8);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v8);
      v26 = v53;
      *((_QWORD *)v8 + 193) = v48;
      v27 = v51;
      *((_QWORD *)v8 + 197) = v18;
      *((_QWORD *)v8 + 198) = v22;
      *((_QWORD *)v8 + 225) = v27;
      *((_OWORD *)v8 + 113) = v26;
      *((_DWORD *)v8 + 40) &= ~2u;
      v28 = *((_DWORD *)v8 + 1028) & 0x8000;
      LODWORD(v40) = v28;
      *((_DWORD *)v8 + 1028) = HIDWORD(CmpMachineHiveList[23 * v2 + 4]);
      *((_DWORD *)v8 + 47) = HIDWORD(Length);
      v29 = *((_DWORD *)v8 + 70) + 4096;
      HvLockHiveWriter((__int64)v8);
      v30 = CmpDoFileSetSizeEx((__int64)v8, 0, v29, 1);
      HvUnlockHiveWriter((__int64)v8);
      if ( v30 < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      HvUnlockHiveFlusherExclusive((__int64)v8);
      CmpUnlockRegistry();
      if ( v28 )
      {
        FileSize = CmpRecoverFlushProtocolStateFromFiles((ULONG_PTR)v8, (__int64)&v54.StaticBitmap[3]);
        if ( FileSize < 0 )
        {
          v1 = 72;
          goto LABEL_77;
        }
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v8);
      v31 = Length;
      if ( *((_DWORD *)v8 + 34) != (_DWORD)Length )
      {
        for ( i = 0; i < *((_DWORD *)v8 + 22); i += v31 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v8 + 44), i, v31) )
          {
            RtlSetBits((PRTL_BITMAP)(v8 + 44), i, v31);
          }
        }
        v28 = v40;
        *((_DWORD *)v8 + 26) = RtlNumberOfSetBits((PRTL_BITMAP)(v8 + 44));
        *((_DWORD *)v8 + 34) = v31;
      }
      v33 = *((_QWORD *)v8 + 8);
      if ( *(_DWORD *)(v33 + 4092) || (*(_DWORD *)(v33 + 4088) & 4) != 0 || v28 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v8 + 44));
        *((_DWORD *)v8 + 26) = *((_DWORD *)v8 + 22);
      }
      HvUnlockHiveFlusherExclusive((__int64)v8);
      CmpUnlockRegistry();
      CmpLockRegistryExclusive();
      if ( v2 == 3 )
      {
        HvLockHiveFlusherShared((__int64)v8);
        CmpMarkCurrentValueDirty((ULONG_PTR)v8, *(unsigned int *)(*((_QWORD *)v8 + 8) + 36LL));
        HvUnlockHiveFlusherShared((__int64)v8);
      }
      CmpMachineHiveList[23 * v2 + 6] = v8;
      FileSize = HvpDropPagedBins((ULONG_PTR)v8);
      CmpUnlockRegistry();
      if ( FileSize < 0 )
      {
        v1 = 80;
LABEL_77:
        *((_QWORD *)v8 + 7) = &v54.StaticBitmap[3];
        v54.StaticBitmap[3] = (unsigned __int64)v8;
        SetFailureLocation((__int64)&v54.StaticBitmap[3], 0, 22, FileSize, v1);
        BYTE4(NlsMbOemCodePageTag) = 1;
        v43 = (unsigned __int64)&unk_140E099C8 + 184 * v2;
        ExRaiseHardError(0xC0000218, 1u, 1, (char *)&v43, 1, &v47);
        KeBugCheckEx(0x74u, 2uLL, 1uLL, v2, FileSize);
      }
      CmpFinishBeingActiveFlusherAndReconciler((__int64)v8);
      v34 = *((_QWORD *)v8 + 8);
      if ( *(_DWORD *)(v34 + 4092) || (*(_DWORD *)(v34 + 4088) & 4) != 0 )
      {
        if ( !ExIsSoftBoot() )
        {
          CmpFlushHive((ULONG_PTR)v8, 12);
        }
        CmpLockRegistry();
        HvLockHiveFlusherExclusive((__int64)v8);
        *(_DWORD *)(*((_QWORD *)v8 + 8) + 4092LL) = 0;
        *(_DWORD *)(*((_QWORD *)v8 + 8) + 4088LL) &= ~4u;
        HvUnlockHiveFlusherExclusive((__int64)v8);
        CmpUnlockRegistry();
      }
      if ( CmpCannotWriteConfiguration )
      {
        CmpDiskFullWarning();
      }
      *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
      SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
      RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)((char *)&unk_140E099C8 + 184 * v2));
      if ( CmpDoIdleProcessing && CmpInitBackupHive((__int64)v8, CmpMachineHiveList[23 * v2]) < 0 )
      {
        CmpDoIdleProcessing = 0;
      }
    }
    *((_DWORD *)v8 + 1028) |= 4u;
    if ( v2 == 3 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherShared((__int64)v8);
      *((_DWORD *)v8 + 40) |= 0x200u;
      HvUnlockHiveFlusherShared((__int64)v8);
      CmpUnlockRegistry();
    }
LABEL_95:
    if ( (unsigned __int8)CmpAcquireShutdownRundown(v5, v7, v6) )
    {
      if ( (*((_DWORD *)v8 + 40) & 0x8001) == 0 )
      {
        if ( *((_QWORD *)v8 + 193) )
        {
          v35 = 23LL * v2;
          v36 = CmpApplyAdminSdOnHiveFiles((ULONG_PTR)v8, (ULONG_PTR)CmpMachineHiveList[v35]);
          FileSize = v36;
          if ( v36 < 0 )
          {
            KeBugCheckEx(0x51u, 0x13uLL, (ULONG_PTR)v8, (ULONG_PTR)CmpMachineHiveList[v35], v36);
          }
        }
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      FileSize = -1073741431;
    }
    v6 = CmpMachineHiveList;
    goto LABEL_20;
  }
  v40 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    LODWORD(v40) = Feature_MachineHiveCache__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v40,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  v9 = CmpMachineHiveCacheClaimEntry((__int64)&CmpMachineHiveCacheList + 832 * v2, v7, (__int64)v6, (__int64)&v52);
  FileSize = v9;
  if ( v9 >= 0 )
  {
    v10 = (char *)&CmpMachineHiveList[v3 + 7] + 3;
    *v10 = BYTE9(v52);
    v44 = v52;
    LOBYTE(v39) = BYTE8(v52);
  }
  else
  {
    SetFailureLocation((__int64)&v54.StaticBitmap[3], 1, 22, v9, 8);
    v10 = (char *)&CmpMachineHiveList[v3 + 7] + 3;
  }
  v40 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    LODWORD(v40) = Feature_MachineHiveCache__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v40,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  if ( FileSize < 0 )
  {
    FileSize = CmpInitHiveFromFile(
                 (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
                 (int)CmpMachineHiveList[v3 + 4],
                 (__int64)&v44,
                 v10,
                 22609921,
                 0LL,
                 v37,
                 v38,
                 (__int64)&v39,
                 &v54.StaticBitmap[3]);
  }
  v6 = CmpMachineHiveList;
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
      || (v8 = (wchar_t *)v44, !_bittest((const signed __int32 *)&CmpMachineHiveList[v3 + 4], 0xFu))
      && (!*(_QWORD *)(v44 + 1576) || !*(_QWORD *)(v44 + 1584)) )
    {
LABEL_33:
      BYTE4(NlsMbOemCodePageTag) = 1;
      KeBugCheckEx(0x74u, 2uLL, (ULONG_PTR)&v54.StaticBitmap[3], v2, FileSize);
    }
    v7 = v2;
    v5 = HIDWORD(CmpMachineHiveList[23 * v2 + 4]) | 4u;
    *(_DWORD *)(v44 + 4112) = v5;
    CmpMachineHiveList[23 * v2 + 6] = v8;
    if ( (_BYTE)v39 )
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
      v6 = CmpMachineHiveList;
    }
    if ( (*((_DWORD *)v8 + 40) & 0x8001) == 0
      && CmpDoIdleProcessing
      && CmpInitBackupHive((__int64)v8, CmpMachineHiveList[23 * v2]) < 0 )
    {
      CmpDoIdleProcessing = 0;
    }
    goto LABEL_95;
  }
  if ( !CmpIsHiveLoadUnloadRundownActive() )
  {
    goto LABEL_33;
  }
LABEL_20:
  BYTE1(v6[23 * v2 + 7]) = 1;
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
  v43 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    Length = __PAIR64__(HIDWORD(v43), Feature_MachineHiveCache__private_featureState | 1u);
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
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v54);
  return PsTerminateSystemThread(FileSize);
}
