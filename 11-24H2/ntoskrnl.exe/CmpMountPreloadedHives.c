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
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  int SystemPartition; // ebx
  unsigned int v15; // r13d
  NTSTATUS FileSize; // eax
  __int64 v17; // rcx
  int v18; // ebx
  void *v19; // r13
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  int v22; // ebx
  __int128 v23; // xmm0
  ULONG v24; // eax
  unsigned int v25; // ebx
  int v26; // ebx
  ULONG v27; // ebx
  ULONG j; // r12d
  int v29; // r13d
  int v30; // ebx
  PKRESOURCEMANAGER *v31; // rcx
  __int64 *v32; // rcx
  UNICODE_STRING Destination_8; // [rsp+58h] [rbp-B0h] BYREF
  int v34; // [rsp+68h] [rbp-A0h] BYREF
  int v35; // [rsp+6Ch] [rbp-9Ch]
  WCHAR Source[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 **p_Destination_8; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v38; // [rsp+80h] [rbp-88h] BYREF
  int v39; // [rsp+84h] [rbp-84h] BYREF
  int v40; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v41; // [rsp+8Ch] [rbp-7Ch] BYREF
  void *v42; // [rsp+90h] [rbp-78h] BYREF
  void *v43; // [rsp+98h] [rbp-70h] BYREF
  ULONG Length[2]; // [rsp+A0h] [rbp-68h] BYREF
  void *v45; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-58h] BYREF
  wchar_t *Pool2; // [rsp+B8h] [rbp-50h]
  __int128 v48; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v49[54]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v50[3]; // [rsp+288h] [rbp+180h] BYREF

  v0 = 0;
  v38 = 0;
  v41 = 0;
  v46 = 0LL;
  Destination_8 = 0LL;
  memset_0(v49, 0, sizeof(v49));
  v39 = 0;
  v43 = 0LL;
  v40 = 0;
  v45 = 0LL;
  v34 = 0;
  memset(v50, 0, sizeof(v50));
  v42 = 0LL;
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
    v35 = v6 & 0x1000000;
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
        v12 = PdcCreateWatchdogAroundClientCall(v8, v7, v9, v10);
        Source[0] = **((_WORD **)PsGetServerSiloGlobals(v12) + 155);
        RtlAppendUnicodeToString(&Destination_8, L"\\??\\");
        RtlAppendUnicodeToString(&Destination_8, Source);
        v13 = L":";
        goto LABEL_18;
      }
      if ( (v11 & 0x2000) != 0 )
      {
        SystemPartition = SyspartGetSystemPartition(v1, 0x1000u, &v38);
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
    SystemPartition = CmpOpenHiveFile(&Destination_8, 0, &v42, &v34, 7u, 0LL, (int *)Length, 0LL, 0LL, (__int64)v49);
    if ( SystemPartition < 0 )
    {
      v0 = 16;
      goto LABEL_65;
    }
    v15 = 2;
    if ( v34 == 2 )
    {
      v15 = 18;
    }
    SystemPartition = CmpOpenHiveFile(&Destination_8, 4, &v43, &v39, v15, 0LL, 0LL, 0LL, 0LL, (__int64)v49);
    if ( SystemPartition < 0 )
    {
      v0 = 32;
LABEL_65:
      *(_QWORD *)(v5 + 56) = v49;
      v4 = 21;
      v49[0] = v5;
      v32 = *(__int64 **)(v5 + 56);
LABEL_66:
      SetFailureLocation((__int64)v32, 0, v4, SystemPartition, v0);
      BYTE4(NlsMbOemCodePageTag) = 1;
      p_Destination_8 = (__int64 **)&Destination_8;
      ExRaiseHardError(0xC0000218, 1u, 1, (char *)&p_Destination_8, 1, &v41);
      KeBugCheckEx(0x74u, 2uLL, 1uLL, v5, SystemPartition);
    }
    SystemPartition = CmpOpenHiveFile(&Destination_8, 5, &v45, &v40, v15, 0LL, 0LL, 0LL, 0LL, (__int64)v49);
    if ( SystemPartition < 0 )
    {
      v0 = 48;
      goto LABEL_65;
    }
    SystemPartition = CmpGetFileSize(v42, &v46);
    if ( SystemPartition < 0 )
    {
      v0 = 40;
      *(_QWORD *)(v5 + 56) = v49;
      v32 = v49;
      v49[0] = v5;
      goto LABEL_66;
    }
    FileSize = CmpGetFileSize(v43, &v48);
    v18 = FileSize;
    if ( FileSize < 0 )
    {
      CmpLogFailureToGetFileSize(v17, 4LL, (unsigned int)FileSize);
      *(_QWORD *)(v5 + 56) = v49;
      v49[0] = v5;
      SetFailureLocation((__int64)v49, 1, 22, v18, 43);
      *(_QWORD *)&v48 = 0LL;
    }
    v19 = v45;
    v20 = CmpGetFileSize(v45, (_QWORD *)&v48 + 1);
    v22 = v20;
    if ( v20 < 0 )
    {
      CmpLogFailureToGetFileSize(v21, 5LL, (unsigned int)v20);
      *(_QWORD *)(v5 + 56) = v49;
      v49[0] = v5;
      SetFailureLocation((__int64)v49, 1, 22, v22, 45);
      *((_QWORD *)&v48 + 1) = 0LL;
    }
    CmpBecomeActiveFlusherAndReconciler(v5);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v5);
    v23 = v48;
    *(_QWORD *)(v5 + 1544) = v42;
    *(_QWORD *)(v5 + 1576) = v43;
    *(_QWORD *)(v5 + 1800) = v46;
    v24 = Length[1];
    *(_QWORD *)(v5 + 1584) = v19;
    *(_OWORD *)(v5 + 1808) = v23;
    *(_DWORD *)(v5 + 160) &= ~2u;
    v25 = *(_DWORD *)(v5 + 280) + 4096;
    *(_DWORD *)(v5 + 188) = v24;
    HvLockHiveWriter(v5);
    v26 = CmpDoFileSetSizeEx(v5, 0, v25, 1);
    HvUnlockHiveWriter(v5);
    if ( v26 < 0 )
    {
      CmpCannotWriteConfiguration = 1;
    }
    if ( (*(_DWORD *)(v5 + 4112) & 0x8000) != 0 )
    {
LABEL_36:
      HvUnlockHiveFlusherExclusive(v5);
      CmpUnlockRegistry();
      SystemPartition = CmpRecoverFlushProtocolStateFromFiles(v5, (__int64)v49);
      if ( SystemPartition < 0 )
      {
        v0 = 72;
        *(_QWORD *)(v5 + 56) = v49;
        v32 = v49;
        v49[0] = v5;
        goto LABEL_66;
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(v5);
      goto LABEL_38;
    }
    if ( v35 )
    {
      if ( v34 != 2 )
      {
        goto LABEL_36;
      }
      *(_QWORD *)(*(_QWORD *)(v5 + 64) + 12LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      HvLockHiveWriter(v5);
      HvCheckAndUpdateHiveBackupTimeStamp(v5);
      HvUnlockHiveWriter(v5);
    }
LABEL_38:
    v27 = Length[0];
    if ( *(_DWORD *)(v5 + 136) != Length[0] )
    {
      for ( j = 0; j < *(_DWORD *)(v5 + 88); j += v27 )
      {
        if ( !RtlAreBitsClear((PRTL_BITMAP)(v5 + 88), j, v27) )
        {
          RtlSetBits((PRTL_BITMAP)(v5 + 88), j, v27);
        }
      }
      *(_DWORD *)(v5 + 104) = RtlNumberOfSetBits((PRTL_BITMAP)(v5 + 88));
      *(_DWORD *)(v5 + 136) = v27;
    }
    v29 = v35;
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4092LL) || v35 )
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
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 64) + 4092LL) || v29 )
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
    v30 = *(_DWORD *)(v5 + 160);
    *(_DWORD *)(v5 + 160) = v30 & 0xFFFFF7FF;
    HvUnlockHiveFlusherExclusive(v5);
    CmpUnlockRegistry();
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v50);
    CmpInitCmRM((LARGE_INTEGER *)v5, (v30 & 0x800) != 0);
    KiUnstackDetachProcess((__int64)v50, 0);
    v31 = *(PKRESOURCEMANAGER **)(v5 + 4152);
    *(_DWORD *)(v5 + 4112) |= 8u;
    if ( v31 )
    {
      TmEnableCallbacks(v31[7], CmKtmNotification, v31);
      CmRmFinalizeRecovery(*(_QWORD *)(v5 + 4152));
    }
    v1 = Pool2;
LABEL_58:
    v3 = *p_Destination_8;
  }
  ExFreePoolWithTag(v1, 0);
}
