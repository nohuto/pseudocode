/*
 * XREFs of CmpMountPreloadedHives
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDiskFullWarning
 *     CmpDoFileSetSizeEx
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetFileSize
 *     CmpInitCmRM
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogFailureToGetFileSize
 *     CmpOpenHiveFile
 *     CmpQueryHiveRedirectionFileList
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpUnlockRegistry
 *     CmRmFinalizeRecovery
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     ExRaiseHardError
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvpDropPagedBins
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 *     KeBugCheckEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetServerSiloGlobals
 *     RtlAppendUnicodeToString
 *     RtlAreBitsClear
 *     RtlNumberOfSetBits
 *     RtlSetAllBits
 *     RtlSetBits
 *     SetFailureLocation
 *     SyspartGetSystemPartition
 *     TmEnableCallbacks
 */

void CmpMountPreloadedHives()
{
  int v0; // esi
  wchar_t *v1; // rbx
  __int64 i; // rax
  __int64 *v3; // rax
  int v4; // r14d
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  _EJOB *v12; // rax
  const WCHAR *v13; // rdx
  int SystemPartition; // ebx
  unsigned int v15; // r13d
  __int64 v16; // rcx
  NTSTATUS FileSize; // ebx
  void *v18; // r13
  __int64 v19; // rcx
  NTSTATUS v20; // ebx
  __int128 v21; // xmm0
  ULONG v22; // eax
  unsigned int v23; // ebx
  int v24; // ebx
  ULONG v25; // ebx
  ULONG j; // r12d
  int v27; // r13d
  int v28; // ebx
  PKRESOURCEMANAGER *v29; // rcx
  __int64 *v30; // rcx
  UNICODE_STRING Destination_8; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+68h] [rbp-A0h] BYREF
  int v33; // [rsp+6Ch] [rbp-9Ch]
  WCHAR Source[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 **p_Destination_8; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+80h] [rbp-88h] BYREF
  int v37; // [rsp+84h] [rbp-84h] BYREF
  int v38; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v39; // [rsp+8Ch] [rbp-7Ch] BYREF
  void *v40; // [rsp+90h] [rbp-78h] BYREF
  void *v41; // [rsp+98h] [rbp-70h] BYREF
  ULONG Length[2]; // [rsp+A0h] [rbp-68h] BYREF
  void *v43; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-58h] BYREF
  wchar_t *Pool2; // [rsp+B8h] [rbp-50h]
  __int128 v46; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v47[54]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v48[3]; // [rsp+288h] [rbp+180h] BYREF

  v0 = 0;
  v36 = 0;
  v39 = 0;
  v44 = 0LL;
  Destination_8 = 0LL;
  memset_0(v47, 0, sizeof(v47));
  v37 = 0;
  v41 = 0LL;
  v38 = 0;
  v43 = 0LL;
  v32 = 0;
  memset(v48, 0, sizeof(v48));
  v40 = 0LL;
  *(_DWORD *)Source = 0;
  *(_QWORD *)Length = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'bSMC');
  v1 = Pool2;
  if ( !Pool2 )
  {
    KeBugCheckEx(0x74u, 2uLL, 1uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  CmpLockRegistryExclusive();
  for ( i = CmpPreloadedHivesList; (__int64 *)i != &CmpPreloadedHivesList; i = *(_QWORD *)i )
  {
    *(_DWORD *)(i + 2488) |= 4u;
  }
  CmpUnlockRegistry();
  v3 = (__int64 *)CmpPreloadedHivesList;
  v4 = 22;
  while ( 1 )
  {
    p_Destination_8 = (__int64 **)v3;
    if ( v3 == &CmpPreloadedHivesList )
    {
      break;
    }
    v5 = (__int64)(v3 - 203);
    v6 = *((_DWORD *)v3 - 366);
    v33 = v6 & 0x1000000;
    if ( (v6 & 1) != 0 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)&Destination_8.Length = 0x10000000LL;
    Destination_8.Buffer = v1;
    if ( !CmpQueryHiveRedirectionFileList((PUNICODE_STRING)(v5 + 1856), &Destination_8) || Destination_8.Length == 2 )
    {
      *(_QWORD *)&Destination_8.Length = 0x10000000LL;
      Destination_8.Buffer = v1;
      v11 = *(_DWORD *)(v5 + 160);
      if ( (v11 & 0x1000) != 0 )
      {
        v12 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v8, v7, v9, v10);
        Source[0] = **((_WORD **)PsGetServerSiloGlobals(v12) + 155);
        RtlAppendUnicodeToString(&Destination_8, L"\\??\\");
        RtlAppendUnicodeToString(&Destination_8, Source);
        v13 = L":";
        goto LABEL_18;
      }
      if ( (v11 & 0x2000) != 0 )
      {
        SystemPartition = SyspartGetSystemPartition(v1, 0x1000u, &v36);
        if ( SystemPartition < 0 )
        {
          goto LABEL_65;
        }
      }
      else if ( (v11 & 0x200000) != 0 )
      {
        v13 = L"\\OSDataRoot";
LABEL_18:
        RtlAppendUnicodeToString(&Destination_8, v13);
      }
      RtlAppendUnicodeToString(&Destination_8, *(PCWSTR *)(v5 + 1832));
    }
    ExFreePoolWithTag(*(PVOID *)(v5 + 1832), 0);
    *(_OWORD *)(v5 + 1824) = 0LL;
    *(_WORD *)(v5 + 1826) = 0;
    *(_QWORD *)(v5 + 1832) = 0LL;
    SystemPartition = CmpOpenHiveFile(&Destination_8, 0, &v40, &v32, 7u, 0LL, (int *)Length, 0LL, 0LL, (__int64)v47);
    if ( SystemPartition < 0 )
    {
      v0 = 16;
      goto LABEL_65;
    }
    v15 = 2;
    if ( v32 == 2 )
    {
      v15 = 18;
    }
    SystemPartition = CmpOpenHiveFile(&Destination_8, 4, &v41, &v37, v15, 0LL, 0LL, 0LL, 0LL, (__int64)v47);
    if ( SystemPartition < 0 )
    {
      v0 = 32;
LABEL_65:
      *(_QWORD *)(v5 + 56) = v47;
      v4 = 21;
      v47[0] = v5;
      v30 = *(__int64 **)(v5 + 56);
LABEL_66:
      SetFailureLocation((__int64)v30, 0, v4, SystemPartition, v0);
      BYTE4(NlsMbOemCodePageTag) = 1;
      p_Destination_8 = (__int64 **)&Destination_8;
      ExRaiseHardError(0xC0000218, 1u, 1, (char *)&p_Destination_8, 1, &v39);
      KeBugCheckEx(0x74u, 2uLL, 1uLL, v5, SystemPartition);
    }
    SystemPartition = CmpOpenHiveFile(&Destination_8, 5, &v43, &v38, v15, 0LL, 0LL, 0LL, 0LL, (__int64)v47);
    if ( SystemPartition < 0 )
    {
      v0 = 48;
      goto LABEL_65;
    }
    SystemPartition = CmpGetFileSize(v40, &v44);
    if ( SystemPartition < 0 )
    {
      v0 = 40;
      *(_QWORD *)(v5 + 56) = v47;
      v30 = v47;
      v47[0] = v5;
      goto LABEL_66;
    }
    FileSize = CmpGetFileSize(v41, &v46);
    if ( FileSize < 0 )
    {
      CmpLogFailureToGetFileSize(v16, 4LL);
      *(_QWORD *)(v5 + 56) = v47;
      v47[0] = v5;
      SetFailureLocation((__int64)v47, 1, 22, FileSize, 43);
      *(_QWORD *)&v46 = 0LL;
    }
    v18 = v43;
    v20 = CmpGetFileSize(v43, (_QWORD *)&v46 + 1);
    if ( v20 < 0 )
    {
      CmpLogFailureToGetFileSize(v19, 5LL);
      *(_QWORD *)(v5 + 56) = v47;
      v47[0] = v5;
      SetFailureLocation((__int64)v47, 1, 22, v20, 45);
      *((_QWORD *)&v46 + 1) = 0LL;
    }
    CmpBecomeActiveFlusherAndReconciler(v5);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v5);
    v21 = v46;
    *(_QWORD *)(v5 + 1544) = v40;
    *(_QWORD *)(v5 + 1576) = v41;
    *(_QWORD *)(v5 + 1800) = v44;
    v22 = Length[1];
    *(_QWORD *)(v5 + 1584) = v18;
    *(_OWORD *)(v5 + 1808) = v21;
    *(_DWORD *)(v5 + 160) &= ~2u;
    v23 = *(_DWORD *)(v5 + 280) + 4096;
    *(_DWORD *)(v5 + 188) = v22;
    HvLockHiveWriter(v5);
    v24 = CmpDoFileSetSizeEx(v5, 0, v23, 1);
    HvUnlockHiveWriter(v5);
    if ( v24 < 0 )
    {
      CmpCannotWriteConfiguration = 1;
    }
    if ( (*(_DWORD *)(v5 + 4112) & 0x8000) != 0 )
    {
LABEL_36:
      HvUnlockHiveFlusherExclusive(v5);
      CmpUnlockRegistry();
      SystemPartition = CmpRecoverFlushProtocolStateFromFiles(v5, (__int64)v47);
      if ( SystemPartition < 0 )
      {
        v0 = 72;
        *(_QWORD *)(v5 + 56) = v47;
        v30 = v47;
        v47[0] = v5;
        goto LABEL_66;
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(v5);
      goto LABEL_38;
    }
    if ( v33 )
    {
      if ( v32 != 2 )
      {
        goto LABEL_36;
      }
      *(_QWORD *)(*(_QWORD *)(v5 + 64) + 12LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      HvLockHiveWriter(v5);
      HvCheckAndUpdateHiveBackupTimeStamp(v5);
      HvUnlockHiveWriter(v5);
    }
LABEL_38:
    v25 = Length[0];
    if ( *(_DWORD *)(v5 + 136) != Length[0] )
    {
      for ( j = 0; j < *(_DWORD *)(v5 + 88); j += v25 )
      {
        if ( !RtlAreBitsClear((PRTL_BITMAP)(v5 + 88), j, v25) )
        {
          RtlSetBits((PRTL_BITMAP)(v5 + 88), j, v25);
        }
      }
      *(_DWORD *)(v5 + 104) = RtlNumberOfSetBits((PRTL_BITMAP)(v5 + 88));
      *(_DWORD *)(v5 + 136) = v25;
    }
    v27 = v33;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4092LL) || v33 )
    {
      RtlSetAllBits((PRTL_BITMAP)(v5 + 88));
      *(_DWORD *)(v5 + 104) = *(_DWORD *)(v5 + 88);
    }
    HvUnlockHiveFlusherExclusive(v5);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
    SystemPartition = HvpDropPagedBins(v5);
    CmpUnlockRegistry();
    if ( SystemPartition < 0 )
    {
      v0 = 96;
      goto LABEL_65;
    }
    CmpFinishBeingActiveFlusherAndReconciler(v5);
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4092LL) || v27 )
    {
      if ( !ExIsSoftBoot() )
      {
        CmpFlushHive(v5, 12);
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(v5);
      *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4092LL) = 0;
      HvUnlockHiveFlusherExclusive(v5);
      CmpUnlockRegistry();
    }
    if ( CmpCannotWriteConfiguration )
    {
      CmpDiskFullWarning();
    }
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v5);
    v28 = *(_DWORD *)(v5 + 160);
    *(_DWORD *)(v5 + 160) = v28 & 0xFFFFF7FF;
    HvUnlockHiveFlusherExclusive(v5);
    CmpUnlockRegistry();
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v48);
    CmpInitCmRM((LARGE_INTEGER *)v5, (v28 & 0x800) != 0);
    KiUnstackDetachProcess((__int64)v48, 0);
    v29 = *(PKRESOURCEMANAGER **)(v5 + 4152);
    *(_DWORD *)(v5 + 4112) |= 8u;
    if ( v29 )
    {
      TmEnableCallbacks(v29[7], (PTM_RM_NOTIFICATION)CmKtmNotification, v29);
      CmRmFinalizeRecovery(*(_QWORD *)(v5 + 4152));
    }
    v1 = Pool2;
LABEL_58:
    v3 = *p_Destination_8;
  }
  ExFreePoolWithTag(v1, 0);
}
