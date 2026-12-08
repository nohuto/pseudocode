/*
 * XREFs of CmpFinishSystemHivesLoad
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAddToHiveFileList
 *     CmpAllocatePool
 *     CmpCreatePerfKeys
 *     CmpFlushHive
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitializeThreadInfo
 *     CmpInterlockedFunction
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLinkHiveToMaster
 *     CmpLinkKeyToHive
 *     CmpLoadSystemVersionData
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryExclusive
 *     CmpMountPreloadedHives
 *     CmpNotifyMachineHiveLoaded
 *     CmpRecheckHiveVolumePolicy
 *     CmpSetVersionData
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmRmFinalizeRecovery
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExpRefreshSystemTime
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     PsBootPhaseComplete
 *     RtlAppendUnicodeToString
 *     RtlUnicodeStringCopyString
 *     TmEnableCallbacks
 *     ZwClose
 *     ZwCreateKey
 */

_KAFFINITY_EX *__fastcall CmpFinishSystemHivesLoad(PRKEVENT Event)
{
  unsigned int v2; // edi
  char v3; // r12
  struct _KWAIT_BLOCK *WaitBlockArray; // rbx
  PVOID *v5; // r14
  char *v6; // rdx
  PVOID *v7; // rcx
  __int64 v8; // r8
  unsigned int i; // r15d
  __int64 v10; // rbx
  const WCHAR *v11; // rdx
  char v12; // si
  wchar_t *v13; // r8
  PVOID v14; // r14
  wchar_t **v15; // rcx
  wchar_t *v16; // rax
  PVOID v17; // rcx
  wchar_t *v18; // rdx
  wchar_t *v19; // rcx
  char v20; // r14
  volatile signed __int32 *v21; // rdi
  __int64 *v22; // rax
  __int64 *v23; // rsi
  signed __int64 v24; // rax
  signed __int64 v25; // rdx
  signed __int64 v26; // rtt
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  volatile signed __int32 *v30; // rdi
  __int64 *v31; // rax
  __int64 *v32; // rsi
  signed __int64 v33; // rax
  signed __int64 v34; // rdx
  signed __int64 v35; // rtt
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  const WCHAR *v39; // rdx
  const WCHAR *v40; // rcx
  volatile signed __int32 *v41; // rdi
  __int64 *v42; // rax
  __int64 *v43; // rsi
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  signed __int64 v46; // rtt
  ULONG_PTR v47; // rcx
  unsigned int v48; // edi
  unsigned __int64 *v49; // rbx
  __int64 *v50; // rax
  __int64 *v51; // rsi
  signed __int64 v52; // rax
  signed __int64 v53; // rdx
  unsigned __int64 v54; // rtt
  char v55; // al
  unsigned __int64 *v56; // rbx
  __int64 *v57; // rax
  __int64 *v58; // rsi
  signed __int64 v59; // rax
  signed __int64 v60; // rdx
  unsigned __int64 v61; // rtt
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-A0h] BYREF
  char *v67; // [rsp+78h] [rbp-90h]
  PVOID P; // [rsp+80h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+88h] [rbp-80h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+90h] [rbp-78h]
  PPRIVILEGE_SET Pool; // [rsp+98h] [rbp-70h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  _KAFFINITY_EX v73; // [rsp+D0h] [rbp-38h] BYREF
  char v74; // [rsp+2C8h] [rbp+1C0h] BYREF

  v2 = 0;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&v73, 0, 72);
  CmpInitializeThreadInfo(&v73);
  v3 = 0;
  memset_0(&v73.StaticBitmap[8], 0, 0x1B0uLL);
  BYTE1(NlsMbOemCodePageTag) = 0;
  CmpMountThread = (__int64)KeGetCurrentThread();
  DestinationString.Buffer = (wchar_t *)0x800000;
  v67 = &v74;
  RtlUnicodeStringCopyString((PUNICODE_STRING)&DestinationString.Buffer, L"\\REGISTRY\\");
  DestinationString.MaximumLength = (unsigned __int16)DestinationString.Buffer;
  Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x150uLL, 0x20204D43u);
  WaitBlockArray = (struct _KWAIT_BLOCK *)Privileges;
  if ( !Privileges )
  {
    KeBugCheckEx(0x74u, 2uLL, 4uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  Pool = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x20204D43u);
  v5 = (PVOID *)Pool;
  if ( !Pool )
  {
    KeBugCheckEx(0x74u, 2uLL, 6uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  P = CmpHiveRootSecurityDescriptor();
  v6 = (char *)&unk_140E09908;
  v7 = v5;
  v8 = 7LL;
  do
  {
    *v7 = v6;
    v6 += 184;
    ++v7;
    --v8;
  }
  while ( v8 );
  if ( !Event )
  {
    KeWaitForSingleObject(&stru_140E09B30, Executive, 0, 0, 0LL);
    KeSetEvent(&stru_140E09B30, 0, 0);
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)&v73.StaticBitmap[2]);
    CmpInitCmRM(0LL, CmpInitRmLogOnLoad);
    KiUnstackDetachProcess((__int64)&v73.StaticBitmap[2], 0);
    if ( CmRmSystem )
    {
      TmEnableCallbacks(*((PKRESOURCEMANAGER *)CmRmSystem + 7), (PTM_RM_NOTIFICATION)CmKtmNotification, CmRmSystem);
      CmRmFinalizeRecovery((__int64)CmRmSystem);
    }
  }
  while ( 2 )
  {
    KeWaitForMultipleObjects(7u, v5, WaitAny, Executive, 0, 0, 0LL, WaitBlockArray);
    LOBYTE(DestinationString.Length) = 0;
    for ( i = 0; i < 7; ++i )
    {
      v10 = 23LL * i;
      if ( LOBYTE(CmpMachineHiveList[v10 + 7]) )
      {
        goto LABEL_15;
      }
      if ( !BYTE1(CmpMachineHiveList[v10 + 7]) )
      {
        LOBYTE(DestinationString.Length) = 1;
LABEL_15:
        v2 = 0;
        continue;
      }
      v11 = CmpMachineHiveList[v10 + 1];
      v12 = 0;
      LOWORD(DestinationString.Buffer) = DestinationString.MaximumLength;
      RtlAppendUnicodeToString((PUNICODE_STRING)&DestinationString.Buffer, v11);
      RtlAppendUnicodeToString((PUNICODE_STRING)&DestinationString.Buffer, CmpMachineHiveList[v10 + 2]);
      CmpLockRegistryExclusive();
      if ( CmpMachineHiveList[v10 + 3] || (v13 = CmpMachineHiveList[v10 + 6]) == 0LL )
      {
        v2 = 0;
      }
      else
      {
        v14 = P;
        if ( (int)CmpLinkHiveToMaster(
                    (unsigned __int16 *)&DestinationString.Buffer,
                    0LL,
                    (__int64)v13,
                    BYTE3(CmpMachineHiveList[v10 + 7]),
                    (unsigned int)CmpMachineHiveList[v10 + 5],
                    0,
                    0LL,
                    (__int64)P,
                    0LL,
                    0LL,
                    1,
                    &v73.StaticBitmap[8]) < 0 )
        {
          if ( !CmpIsHiveLoadUnloadRundownActive() )
          {
            KeBugCheckEx(0x73u, 1uLL, v47, i, (ULONG_PTR)&DestinationString.Buffer);
          }
          CmpLoadingSystemHivesActive = 0;
          CmpMountThread = 0LL;
          CmpUnlockRegistry();
          v48 = 0;
          v49 = &qword_140E09938;
          do
          {
            if ( *((_DWORD *)v49 - 17) && !*((_BYTE *)v49 - 80) )
            {
              if ( !*((_BYTE *)v49 - 79) )
              {
                KeWaitForSingleObject(v49 - 6, Executive, 0, 0, 0LL);
              }
              v50 = KeAbPreAcquire((__int64)v49, 0LL);
              v51 = v50;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v49, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v49, (char *)v50, (__int64)v49);
              }
              if ( v51 )
              {
                *((_BYTE *)v51 + 10) = 1;
              }
              KeSetEvent((PRKEVENT)v49 - 1, 0, 0);
              CmpNotifyMachineHiveLoaded(v48);
              _m_prefetchw(v49);
              v52 = *v49;
              v53 = *v49 - 16;
              if ( (*v49 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v53 = 0LL;
              }
              if ( (v52 & 2) != 0
                || (v54 = *v49, v54 != _InterlockedCompareExchange64((volatile signed __int64 *)v49, v53, v52)) )
              {
                ExfReleasePushLock(v49);
              }
              KeAbPostRelease((ULONG_PTR)v49);
            }
            ++v48;
            v49 += 23;
          }
          while ( v48 < 7 );
          goto LABEL_132;
        }
        CmpLockHiveListExclusive();
        v15 = (wchar_t **)qword_140FDAD30;
        v16 = CmpMachineHiveList[v10 + 6] + 804;
        if ( *(__int64 **)qword_140FDAD30 != &CmpHiveListHead )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v16 = &CmpHiveListHead;
        *((_QWORD *)v16 + 1) = v15;
        *v15 = v16;
        qword_140FDAD30 = (__int64)v16;
        CmpUnlockHiveList();
        CmpRecheckHiveVolumePolicy((__int64)CmpMachineHiveList[v10 + 6]);
        v2 = 0;
        if ( BYTE3(CmpMachineHiveList[v10 + 7]) )
        {
          *((_DWORD *)CmpMachineHiveList[v10 + 6] + 40) |= 0x20u;
          *((_QWORD *)CmpMachineHiveList[v10 + 6] + 521) = KeGetCurrentThread();
          CmpUnlockRegistry();
          CmpFlushHive((ULONG_PTR)CmpMachineHiveList[v10 + 6], 4);
          CmpLockRegistryExclusive();
          *((_DWORD *)CmpMachineHiveList[v10 + 6] + 40) &= ~0x20u;
          *((_QWORD *)CmpMachineHiveList[v10 + 6] + 521) = 0LL;
        }
        v17 = CmRmSystem;
        if ( CmRmSystem )
        {
          v18 = CmpMachineHiveList[v10 + 6];
          if ( (*((_DWORD *)v18 + 40) & 2) == 0 && !*((_QWORD *)v18 + 519) )
          {
            ++*((_DWORD *)CmRmSystem + 16);
            *((_QWORD *)CmpMachineHiveList[v10 + 6] + 519) = v17;
          }
        }
      }
      v19 = CmpMachineHiveList[v10 + 6];
      if ( v19 )
      {
        CmpAddToHiveFileList((__int64)v19);
      }
      LOBYTE(CmpMachineHiveList[v10 + 7]) = 1;
      if ( i == 3 )
      {
        if ( !Event )
        {
          CmpUnlockRegistry();
          CmpMountPreloadedHives();
          CmpLockRegistryExclusive();
          v20 = 1;
          CmpInterlockedFunction();
          v21 = (volatile signed __int32 *)&CmpMachineHiveList[v10 + 17];
          v22 = KeAbPreAcquire((__int64)v21, 0LL);
          v23 = v22;
          if ( _interlockedbittestandset64(v21, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(
              (unsigned __int64 *)&CmpMachineHiveList[v10 + 17],
              (char *)v22,
              (__int64)&CmpMachineHiveList[v10 + 17]);
          }
          if ( v23 )
          {
            *((_BYTE *)v23 + 10) = 1;
          }
          KeSetEvent((PRKEVENT)&CmpMachineHiveList[v10 + 14], 0, 0);
          CmpNotifyMachineHiveLoaded(3u);
          _m_prefetchw((const void *)v21);
          v24 = *(_QWORD *)v21;
          v25 = *(_QWORD *)v21 - 16LL;
          if ( (*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v25 = 0LL;
          }
          if ( (v24 & 2) != 0
            || (v26 = *(_QWORD *)v21, v26 != _InterlockedCompareExchange64((volatile signed __int64 *)v21, v25, v24)) )
          {
            ExfReleasePushLock(&CmpMachineHiveList[v10 + 17]);
          }
          KeAbPostRelease((ULONG_PTR)&CmpMachineHiveList[v10 + 17]);
          v2 = 0;
          if ( byte_140E09A58 && CmFastBoot )
          {
            CmpUnlockRegistry();
            v20 = 0;
            ExpRefreshSystemTime();
            if ( !v3 )
            {
              CmpLoadSystemVersionData();
              CmpSetVersionData();
              v3 = 1;
            }
            PsBootPhaseComplete(v28, v27, v29);
          }
          if ( !v3 )
          {
            CmpLoadSystemVersionData();
          }
          v12 = 1;
          if ( !v20 )
          {
            continue;
          }
        }
        goto LABEL_73;
      }
      if ( i != 2 )
      {
        if ( i == 1 )
        {
          v39 = L"\\Registry\\Machine\\SAM\\SAM";
          v40 = L"\\Registry\\Machine\\Security\\SAM";
          goto LABEL_72;
        }
        if ( i == 4 )
        {
          v39 = L"\\Registry\\User\\.Default";
          v40 = L"\\Registry\\User\\S-1-5-18";
LABEL_72:
          CmpLinkKeyToHive(v40, v39);
        }
LABEL_73:
        CmpUnlockRegistry();
        goto LABEL_74;
      }
      CmpUnlockRegistry();
      if ( !Event )
      {
        v30 = (volatile signed __int32 *)&CmpMachineHiveList[v10 + 17];
        v31 = KeAbPreAcquire((__int64)v30, 0LL);
        v32 = v31;
        if ( _interlockedbittestandset64(v30, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)&CmpMachineHiveList[v10 + 17],
            (char *)v31,
            (__int64)&CmpMachineHiveList[v10 + 17]);
        }
        if ( v32 )
        {
          *((_BYTE *)v32 + 10) = 1;
        }
        KeSetEvent((PRKEVENT)&CmpMachineHiveList[v10 + 14], 0, 0);
        v12 = 1;
        CmpNotifyMachineHiveLoaded(2u);
        _m_prefetchw((const void *)v30);
        v33 = *(_QWORD *)v30;
        v34 = *(_QWORD *)v30 - 16LL;
        if ( (*(_QWORD *)v30 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v34 = 0LL;
        }
        if ( (v33 & 2) != 0
          || (v35 = *(_QWORD *)v30, v35 != _InterlockedCompareExchange64((volatile signed __int64 *)v30, v34, v33)) )
        {
          ExfReleasePushLock(v30);
        }
        KeAbPostRelease((ULONG_PTR)v30);
        v2 = 0;
        if ( byte_140E09B10 && CmFastBoot )
        {
          ExpRefreshSystemTime();
          if ( !v3 )
          {
            CmpLoadSystemVersionData();
            CmpSetVersionData();
            v3 = 1;
          }
          PsBootPhaseComplete(v37, v36, v38);
        }
        else if ( !v3 )
        {
          CmpSetVersionData();
        }
      }
      CmpCreatePerfKeys();
LABEL_74:
      if ( !Event && !v12 )
      {
        v41 = (volatile signed __int32 *)&CmpMachineHiveList[v10 + 17];
        v42 = KeAbPreAcquire((__int64)v41, 0LL);
        v43 = v42;
        if ( _interlockedbittestandset64(v41, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(
            (unsigned __int64 *)&CmpMachineHiveList[v10 + 17],
            (char *)v42,
            (__int64)&CmpMachineHiveList[v10 + 17]);
        }
        if ( v43 )
        {
          *((_BYTE *)v43 + 10) = 1;
        }
        KeSetEvent((PRKEVENT)&CmpMachineHiveList[v10 + 14], 0, 0);
        CmpNotifyMachineHiveLoaded(i);
        _m_prefetchw((const void *)v41);
        v44 = *(_QWORD *)v41;
        v45 = *(_QWORD *)v41 - 16LL;
        if ( (*(_QWORD *)v41 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v45 = 0LL;
        }
        if ( (v44 & 2) != 0
          || (v46 = *(_QWORD *)v41, v46 != _InterlockedCompareExchange64((volatile signed __int64 *)v41, v45, v44)) )
        {
          ExfReleasePushLock(v41);
        }
        KeAbPostRelease((ULONG_PTR)v41);
        goto LABEL_15;
      }
    }
    if ( LOBYTE(DestinationString.Length) )
    {
      v5 = (PVOID *)Pool;
      WaitBlockArray = (struct _KWAIT_BLOCK *)Privileges;
      continue;
    }
    break;
  }
  CmpLockRegistryExclusive();
  CmpSpecialBootCondition = 0;
  if ( BYTE5(NlsMbOemCodePageTag) || (v55 = 1, CmVEEnabled != 1) )
  {
    v55 = 0;
  }
  CmpVEEnabled = v55;
  CmpUnlockRegistry();
  if ( Event )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)&v73.StaticBitmap[2]);
    CmpInitCmRM(0LL, CmpInitRmLogOnLoad);
    KiUnstackDetachProcess((__int64)&v73.StaticBitmap[2], 0);
    if ( CmRmSystem )
    {
      TmEnableCallbacks(*((PKRESOURCEMANAGER *)CmRmSystem + 7), (PTM_RM_NOTIFICATION)CmKtmNotification, CmRmSystem);
      CmRmFinalizeRecovery((__int64)CmRmSystem);
    }
    CmpMountPreloadedHives();
    CmpLockRegistryExclusive();
    CmpInterlockedFunction();
    CmpUnlockRegistry();
    v56 = &qword_140E09938;
    do
    {
      v57 = KeAbPreAcquire((__int64)v56, 0LL);
      v58 = v57;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v56, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v56, (char *)v57, (__int64)v56);
      }
      if ( v58 )
      {
        *((_BYTE *)v58 + 10) = 1;
      }
      KeSetEvent((PRKEVENT)v56 - 1, 0, 0);
      CmpNotifyMachineHiveLoaded(v2);
      _m_prefetchw(v56);
      v59 = *v56;
      v60 = *v56 - 16;
      if ( (*v56 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v60 = 0LL;
      }
      if ( (v59 & 2) != 0
        || (v61 = *v56, v61 != _InterlockedCompareExchange64((volatile signed __int64 *)v56, v60, v59)) )
      {
        ExfReleasePushLock(v56);
      }
      KeAbPostRelease((ULONG_PTR)v56);
      ++v2;
      v56 += 23;
    }
    while ( v2 < 7 );
    if ( CmFastBoot )
    {
      ExpRefreshSystemTime();
      PsBootPhaseComplete(v63, v62, v64);
    }
    CmpLoadSystemVersionData();
    CmpSetVersionData();
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpConfigurationManagerKeyName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateKey(&KeyHandle, KEY_SET_VALUE, &ObjectAttributes, 0, 0LL, 0, 0LL) >= 0 )
  {
    ZwClose(KeyHandle);
  }
  v14 = P;
LABEL_132:
  CmpSpecialBootCondition = 0;
  CmpLoadingSystemHivesActive = 0;
  CmpMountThread = 0LL;
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
  }
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  CmSiFreeMemory(Privileges);
  CmSiFreeMemory(Pool);
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v73);
}
