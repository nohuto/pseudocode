/*
 * XREFs of PsDispatchIumService
 * Callers:
 *     VslpEnterIumSecureMode
 * Callees:
 *     __security_check_cookie
 *     DbgkForwardException
 *     DbgkMapViewOfSection
 *     DbgkPostModuleMessage
 *     DbgkpResumeProcess
 *     DbgkpSendErrorMessage
 *     DbgkpSuspendProcess
 *     DbgPrintEx
 *     EtwRegister
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     HvlpDepositPages
 *     IoFreeMdl
 *     KeAlertThreadByThreadIdEx
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForAlertByThreadId
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     MmAllocateVirtualMemory
 *     MmCommitHotPatchTable
 *     MmCreateSectionForHotpatch
 *     MmFreeSecurePoolMemory
 *     MmFreeVirtualMemory
 *     MmGetSectionStrongImageReference
 *     MmInsertSecureImageActivePatch
 *     MmLockLoadedModuleListExclusive
 *     MmMapDriverTablePage
 *     MmMapLockedPagesSpecifyCache
 *     MmMapProtectedKernelPage
 *     MmPrepareImagePagesForHotPatch
 *     MmProtectVirtualMemory
 *     MmRemoveSecureImageActivePatch
 *     MmUnlockLoadedModuleListExclusive
 *     MmUnlockPages
 *     MmUnmapLockedPages
 *     MmUnmapProtectedKernelPageRange
 *     MmUnmapViewOfSection
 *     MmUpdateSlabRangeType
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PsAdjustBasicEnclaveThreadList
 *     PspIumAlertMultipleThreadByThreadId
 *     PspIumAllocatePartitionState
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePartitionState
 *     PspIumFreePhysicalPages
 *     PspIumGetSystemData
 *     PspIumReplenishPartitionPages
 *     PspIumResolveVirtualFault
 *     PspIumVerifyParentSd
 *     PspMapView
 *     PspTerminateThreadByPointer
 *     PsTerminateVsmEnclave
 *     VslAllocatePool
 *     VslFreePoolTransferObject
 *     VslHandleKsrCall
 *     ZwTerminateProcess
 */

void __fastcall PsDispatchIumService(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  GUID *RelatedActivityId; // rsi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  _KPROCESS *v16; // r14
  _KPROCESS *v17; // rcx
  int VirtualMemory; // eax
  int v19; // ebx
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *v21; // rcx
  unsigned int v22; // ecx
  unsigned __int64 *v23; // r9
  unsigned __int64 v24; // rax
  unsigned int v25; // ecx
  __int64 v26; // rax
  int PartitionState; // eax
  _KPROCESS *v28; // rbx
  _KPROCESS *v29; // rcx
  int v30; // esi
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  void *v36; // r8
  __int64 v37; // rcx
  const GUID *v38; // rcx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  void *v43; // rcx
  int SecurePool; // eax
  int v45; // ecx
  struct _MDL *Pool2; // rax
  struct _MDL *v47; // rbx
  __int64 MappedSystemVa; // rax
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  __int64 v54; // rdx
  unsigned __int64 v55; // rcx
  struct _MDL *v56; // rbx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  _KPROCESS *v61; // rbx
  _KPROCESS *Process; // rsi
  int v63; // eax
  __int64 v64; // r14
  unsigned int v65; // ecx
  unsigned int v66; // ecx
  unsigned int v67; // ecx
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  unsigned int v73; // ecx
  char v74; // r14
  int SectionForHotpatch; // ebx
  int ActivityId; // [rsp+20h] [rbp-238h]
  ULONGLONG RegHandle; // [rsp+60h] [rbp-1F8h] BYREF
  __int64 v78; // [rsp+68h] [rbp-1F0h] BYREF
  __int128 v79; // [rsp+70h] [rbp-1E8h] BYREF
  __int128 v80; // [rsp+80h] [rbp-1D8h] BYREF
  __int64 v81; // [rsp+90h] [rbp-1C8h]
  _OWORD v82[3]; // [rsp+98h] [rbp-1C0h] BYREF
  _BYTE v83[272]; // [rsp+D0h] [rbp-188h] BYREF
  _OWORD v84[5]; // [rsp+1E0h] [rbp-78h] BYREF
  __int64 v85; // [rsp+230h] [rbp-28h]
  int v86; // [rsp+238h] [rbp-20h]
  __int16 v87; // [rsp+23Ch] [rbp-1Ch]
  char v88; // [rsp+23Eh] [rbp-1Ah]

  v78 = a1;
  memset(v82, 0, sizeof(v82));
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  RelatedActivityId = 0LL;
  if ( *(_BYTE *)(a1 + 1) == 5 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(_DWORD *)(a1 + 16));
    }
    else
    {
      PspTerminateThreadByPointer((ULONG_PTR)KeGetCurrentThread(), 0, 1);
    }
  }
  v6 = *(unsigned __int16 *)(a1 + 2);
  if ( v6 > 0x1B )
  {
    if ( v6 > 0x28 )
    {
      if ( v6 > 0x2F )
      {
        v70 = v6 - 48;
        if ( !v70 )
        {
          PartitionState = MmCommitHotPatchTable(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
          goto LABEL_172;
        }
        v71 = v70 - 1;
        if ( !v71 )
        {
          MmInsertSecureImageActivePatch(
            *(_DWORD *)(a1 + 8),
            *(_DWORD *)(a1 + 16),
            *(_DWORD *)(a1 + 24),
            *(_DWORD *)(a1 + 32),
            *(_DWORD *)(a1 + 40));
          return;
        }
        v72 = v71 - 1;
        if ( !v72 )
        {
          MmRemoveSecureImageActivePatch(*(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 16));
          return;
        }
        v73 = v72 - 1;
        if ( !v73 )
        {
          PartitionState = PspIumAlertMultipleThreadByThreadId(a1);
          goto LABEL_172;
        }
        if ( v73 != 1 )
        {
          goto LABEL_47;
        }
        v74 = *(_BYTE *)(a1 + 28);
        RegHandle = 0LL;
        v78 = 0LL;
        SectionForHotpatch = MmCreateSectionForHotpatch(
                               *(_QWORD *)(a1 + 8),
                               *(_DWORD *)(a1 + 16),
                               *(_DWORD *)(a1 + 20),
                               *(_DWORD *)(a1 + 24),
                               v74,
                               (__int64 *)&RegHandle);
        if ( SectionForHotpatch >= 0 )
        {
          SectionForHotpatch = MmGetSectionStrongImageReference(RegHandle, v74, 0LL, &v78);
          if ( SectionForHotpatch < 0 )
          {
            ObCloseHandle((HANDLE)RegHandle, v74);
            RegHandle = 0LL;
          }
        }
        *(_DWORD *)(a1 + 8) = SectionForHotpatch;
        *(_QWORD *)(a1 + 16) = RegHandle;
        MappedSystemVa = v78;
LABEL_167:
        *(_QWORD *)(a1 + 24) = MappedSystemVa;
        return;
      }
      if ( v6 == 47 )
      {
        MmUnlockPages(*(PMDL *)(a1 + 8));
        IoFreeMdl(*(PMDL *)(a1 + 8));
        return;
      }
      v65 = v6 - 41;
      if ( !v65 )
      {
        MmUpdateSlabRangeType(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
        return;
      }
      v66 = v65 - 1;
      if ( !v66 )
      {
        ExQueueWorkItem(&PspIumWorkItem, DelayedWorkQueue);
        return;
      }
      v67 = v66 - 1;
      if ( !v67 )
      {
        PartitionState = PsAdjustBasicEnclaveThreadList(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24));
        goto LABEL_172;
      }
      v68 = v67 - 1;
      if ( !v68 )
      {
        SecurePool = PspIumAllocateSecurePool(a1);
        goto LABEL_91;
      }
      v69 = v68 - 1;
      if ( !v69 )
      {
        MmFreeSecurePoolMemory(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 40));
        return;
      }
      if ( v69 != 1 )
      {
        goto LABEL_47;
      }
      v61 = *(_KPROCESS **)(a1 + 8);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != v61 )
      {
        KiStackAttachProcess(*(_KPROCESS **)(a1 + 8), 0, (__int64)v82);
      }
      v63 = MmPrepareImagePagesForHotPatch(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), (_QWORD *)(a1 + 16));
    }
    else
    {
      if ( v6 == 40 )
      {
        PsTerminateVsmEnclave(*(_QWORD *)(a1 + 8), 0x80000000);
        return;
      }
      if ( v6 <= 0x22 )
      {
        if ( v6 == 34 )
        {
          PartitionState = PspMapView(a1);
          goto LABEL_172;
        }
        v49 = v6 - 28;
        if ( v49 )
        {
          v50 = v49 - 1;
          if ( v50 )
          {
            v51 = v50 - 1;
            if ( !v51 )
            {
              MmUnmapProtectedKernelPageRange(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
              return;
            }
            v52 = v51 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( !v53 )
              {
                DbgkPostModuleMessage(
                  *(_KPROCESS **)(a1 + 8),
                  *(char **)(a1 + 16),
                  *(void **)(a1 + 24),
                  *(_DWORD *)(a1 + 32),
                  *(_DWORD *)(a1 + 40),
                  *(PRKEVENT *)(a1 + 48));
                return;
              }
              if ( v53 == 1 )
              {
                DbgkMapViewOfSection(
                  *(_KPROCESS **)(a1 + 8),
                  *(_QWORD *)(a1 + 16),
                  *(void **)(a1 + 24),
                  a4,
                  ActivityId,
                  *(_DWORD *)(a1 + 48),
                  *(_DWORD *)(a1 + 56));
                return;
              }
              goto LABEL_47;
            }
            if ( *(_QWORD *)(a1 + 8) )
            {
              MmLockLoadedModuleListExclusive();
            }
            else
            {
              MmUnlockLoadedModuleListExclusive(*(_BYTE *)(a1 + 16));
            }
          }
          else
          {
            v54 = *(_QWORD *)(a1 + 16);
            v55 = *(_QWORD *)(a1 + 8);
            if ( *(_QWORD *)(a1 + 24) )
            {
              MmMapDriverTablePage(v55, v54, a3, *(_DWORD *)(a1 + 32));
            }
            else
            {
              MmMapProtectedKernelPage(v55, v54);
            }
          }
          return;
        }
        v56 = *(struct _MDL **)(a1 + 8);
        MmUnmapLockedPages(v56->MappedSystemVa, v56);
        v43 = v56;
LABEL_121:
        ExFreePoolWithTag(v43, 0);
        return;
      }
      v57 = v6 - 35;
      if ( v57 )
      {
        v58 = v57 - 1;
        if ( !v58 )
        {
          ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
          return;
        }
        v59 = v58 - 1;
        if ( !v59 )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
          return;
        }
        v60 = v59 - 1;
        if ( v60 )
        {
          if ( v60 != 1 )
          {
            goto LABEL_47;
          }
          *(_QWORD *)(a1 + 24) = 0LL;
          if ( PspIumReplenishPartitionPages(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16)) )
          {
            *(_QWORD *)(a1 + 24) = 1LL;
          }
          return;
        }
        if ( !*(_QWORD *)(a1 + 8) )
        {
          PspIumFreePartitionState(*(unsigned int **)(a1 + 16));
          return;
        }
        PartitionState = PspIumAllocatePartitionState(a1);
        goto LABEL_172;
      }
      v61 = *(_KPROCESS **)(a1 + 8);
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process != v61 )
      {
        KiStackAttachProcess(*(_KPROCESS **)(a1 + 8), 0, (__int64)v82);
      }
      v63 = MmUnmapViewOfSection(v61, *(_QWORD *)(a1 + 16));
    }
    v64 = v63;
    if ( Process != v61 )
    {
      KiUnstackDetachProcess((__int64)v82, 0);
    }
    *(_QWORD *)(a1 + 8) = v64;
    return;
  }
  if ( v6 == 27 )
  {
    Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'dlmM');
    v47 = Pool2;
    if ( Pool2 )
    {
      Pool2->Next = 0LL;
      *(_DWORD *)&Pool2->Size = 56;
      Pool2->StartVa = 0LL;
      *(_QWORD *)&Pool2->ByteCount = 4096LL;
      Pool2[1].Next = *(struct _MDL **)(a1 + 8);
      Pool2->MdlFlags = 2;
      MmMapLockedPagesSpecifyCache(Pool2, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( (v47->MdlFlags & 1) != 0 )
      {
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = v47;
        MappedSystemVa = (__int64)v47->MappedSystemVa;
        goto LABEL_167;
      }
      ExFreePoolWithTag(v47, 0);
    }
    v26 = 3221225626LL;
    goto LABEL_53;
  }
  if ( v6 > 0xE )
  {
    if ( v6 <= 0x15 )
    {
      if ( v6 == 21 )
      {
        v38 = (const GUID *)(a1 + 32);
        if ( !*(_QWORD *)(a1 + 32) && !*(_QWORD *)(a1 + 40) )
        {
          v38 = 0LL;
        }
        if ( *(_QWORD *)(a1 + 48) || *(_QWORD *)(a1 + 56) )
        {
          RelatedActivityId = (GUID *)(a1 + 48);
        }
        PartitionState = EtwWriteEx(
                           *(_QWORD *)(a1 + 8),
                           (PCEVENT_DESCRIPTOR)(a1 + 16),
                           0LL,
                           0,
                           v38,
                           RelatedActivityId,
                           *(_DWORD *)(a1 + 64),
                           *(PEVENT_DATA_DESCRIPTOR *)(a1 + 72));
      }
      else
      {
        v31 = v6 - 15;
        if ( !v31 )
        {
          LOBYTE(v26) = DbgkpSuspendProcess(*(_DWORD **)(a1 + 8));
          goto LABEL_50;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          DbgkpResumeProcess(*(_QWORD **)(a1 + 8));
          return;
        }
        v33 = v32 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
          {
            RegHandle = 0LL;
            v36 = *(void **)(a1 + 24);
            if ( v36 )
            {
              RelatedActivityId = (GUID *)VslIumEtwEnableCallback;
            }
            v37 = EtwRegister((LPCGUID)(a1 + 8), (PETWENABLECALLBACK)RelatedActivityId, v36, &RegHandle);
            *(_QWORD *)(a1 + 16) = RegHandle;
            goto LABEL_173;
          }
          v35 = v34 - 1;
          if ( v35 )
          {
            if ( v35 != 1 )
            {
              goto LABEL_47;
            }
            PartitionState = EtwSetInformation(
                               *(_QWORD *)(a1 + 8),
                               *(EVENT_INFO_CLASS *)(a1 + 16),
                               *(PVOID *)(a1 + 24),
                               *(_DWORD *)(a1 + 32));
          }
          else
          {
            PartitionState = EtwUnregister(*(_QWORD *)(a1 + 8));
          }
        }
        else
        {
          memset_0(v83, 0, sizeof(v83));
          PartitionState = DbgkpSendErrorMessage(*(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 16), (__int64)v83);
        }
      }
LABEL_172:
      v37 = PartitionState;
LABEL_173:
      *(_QWORD *)(a1 + 8) = v37;
      return;
    }
    v39 = v6 - 22;
    if ( !v39 )
    {
      PartitionState = PspIumVerifyParentSd(*(_DWORD *)(a1 + 8), a2, *(wchar_t **)(a1 + 24));
      goto LABEL_172;
    }
    v40 = v39 - 1;
    if ( !v40 )
    {
      VslHandleKsrCall(a1);
      return;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      v45 = *(_DWORD *)(a1 + 8);
      if ( v45 == -1070268299 || v45 == -1070268286 )
      {
        LOBYTE(RelatedActivityId) = 1;
      }
      PartitionState = HvlpDepositPages(0, a2, (char)RelatedActivityId, (unsigned int)(v45 + 1070268287) <= 1);
      goto LABEL_172;
    }
    v42 = v41 - 1;
    if ( v42 )
    {
      if ( v42 != 1 )
      {
        goto LABEL_47;
      }
      v43 = (void *)VslFreePoolTransferObject(*(__int64 ***)(a1 + 8), 0LL);
      goto LABEL_121;
    }
    SecurePool = VslAllocatePool(
                   *(_QWORD *)(a1 + 8),
                   *(_DWORD *)(a1 + 16),
                   (_QWORD *)(a1 + 16),
                   (_QWORD *)(a1 + 24),
                   (_QWORD *)(a1 + 32));
LABEL_91:
    *(_DWORD *)(a1 + 8) = SecurePool;
    return;
  }
  if ( v6 == 14 )
  {
    v28 = KeGetCurrentThread()->ApcState.Process;
    v29 = *(_KPROCESS **)(a1 + 8);
    if ( v28 != v29 )
    {
      KiStackAttachProcess(v29, 0, (__int64)v82);
    }
    v30 = MmProtectVirtualMemory(
            *(_QWORD *)(a1 + 16),
            *(_QWORD *)(a1 + 8),
            (unsigned __int64 *)(a1 + 24),
            (__int64 *)(a1 + 32),
            *(_DWORD *)(a1 + 40),
            (_DWORD *)(a1 + 40));
    if ( v28 != *(_KPROCESS **)(a1 + 8) )
    {
      KiUnstackDetachProcess((__int64)v82, 0);
    }
    *(_DWORD *)(a1 + 8) = v30;
    return;
  }
  if ( v6 > 7 )
  {
    v11 = v6 - 8;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        KeLeaveCriticalRegion();
        return;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        memmove(*(void **)(a1 + 8), *(const void **)(a1 + 16), *(unsigned int *)(a1 + 24));
        *(_QWORD *)(a1 + 8) = 0LL;
        return;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
          {
            goto LABEL_47;
          }
          v16 = KeGetCurrentThread()->ApcState.Process;
          v17 = *(_KPROCESS **)(a1 + 8);
          if ( v16 != v17 )
          {
            KiStackAttachProcess(v17, 0, (__int64)v82);
          }
          VirtualMemory = MmFreeVirtualMemory(
                            0xFFFFFFFFFFFFFFFFuLL,
                            (unsigned __int64 *)(a1 + 24),
                            (__int64 *)(a1 + 32),
                            *(_DWORD *)(a1 + 40),
                            0,
                            0x10000000u);
        }
        else
        {
          v16 = KeGetCurrentThread()->ApcState.Process;
          v21 = *(_KPROCESS **)(a1 + 8);
          if ( v16 != v21 )
          {
            KiStackAttachProcess(v21, 0, (__int64)v82);
          }
          v22 = 0;
          v23 = 0LL;
          v24 = *(_QWORD *)(a1 + 48);
          if ( v24 || *(_QWORD *)(a1 + 56) )
          {
            *(_QWORD *)&v79 = 1LL;
            *((_QWORD *)&v79 + 1) = &v80;
            v80 = v24;
            v81 = *(_QWORD *)(a1 + 56);
            v22 = 1;
            v23 = (unsigned __int64 *)&v79;
          }
          VirtualMemory = MmAllocateVirtualMemory(
                            0xFFFFFFFFFFFFFFFFuLL,
                            (__int64 *)(a1 + 24),
                            (_QWORD *)(a1 + 32),
                            *(_DWORD *)(a1 + 40),
                            4u,
                            v23,
                            v22,
                            0,
                            0x10000000,
                            0,
                            0LL);
        }
        v19 = VirtualMemory;
        if ( v16 != *(_KPROCESS **)(a1 + 8) )
        {
          KiUnstackDetachProcess((__int64)v82, 0);
        }
        *(_DWORD *)(a1 + 8) = v19;
        return;
      }
      PartitionState = MmGetSectionStrongImageReference(
                         *(_QWORD *)(a1 + 8),
                         *(_BYTE *)(a1 + 24),
                         *(void **)(a1 + 16),
                         (_QWORD *)(a1 + 16));
    }
    else
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        RelatedActivityId = (GUID *)(a1 + 24);
      }
      PartitionState = KeWaitForAlertByThreadId(*(_BYTE *)(a1 + 8), RelatedActivityId, 0LL);
    }
    goto LABEL_172;
  }
  if ( v6 == 7 )
  {
    LOBYTE(v26) = KeAlertThreadByThreadIdEx(*(_QWORD *)(a1 + 8), 0LL);
    goto LABEL_50;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    PartitionState = PspIumAllocatePhysicalPages(
                       *(_DWORD *)(a1 + 8),
                       *(ULONG ***)(a1 + 16),
                       *(_DWORD *)(a1 + 24),
                       (_QWORD *)(a1 + 16),
                       (_DWORD *)(a1 + 24));
    goto LABEL_172;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    PspIumFreePhysicalPages(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), *(_QWORD *)(a1 + 8));
    return;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 )
    {
      PspIumResolveVirtualFault(a1);
      return;
    }
    v25 = v10 - 1;
    if ( !v25 )
    {
      PspIumGetSystemData((_DWORD *)a1);
      return;
    }
    if ( v25 == 1 )
    {
      LOBYTE(v26) = DbgkForwardException(*(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 16), *(_BYTE *)(a1 + 24));
LABEL_50:
      v26 = (unsigned __int8)v26;
LABEL_53:
      *(_QWORD *)(a1 + 8) = v26;
      return;
    }
LABEL_47:
    PspTerminateThreadByPointer((ULONG_PTR)KeGetCurrentThread(), -1073741819, 1);
    return;
  }
  v84[0] = *(_OWORD *)(a1 + 10);
  v84[1] = *(_OWORD *)(a1 + 26);
  v84[2] = *(_OWORD *)(a1 + 42);
  v84[3] = *(_OWORD *)(a1 + 58);
  v84[4] = *(_OWORD *)(a1 + 74);
  v85 = *(_QWORD *)(a1 + 90);
  v86 = *(_DWORD *)(a1 + 98);
  v87 = *(_WORD *)(a1 + 102);
  v88 = 0;
  DbgPrintEx(
    0,
    0,
    "IUM [VP:%u,TK:%#02x,LN:%04u] %s\n",
    *(unsigned __int16 *)(a1 + 8) >> 13,
    *(_DWORD *)(a1 + 4),
    (*(unsigned __int16 *)(a1 + 8) >> 1) & 0xFFF,
    (const char *)v84);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    __debugbreak();
  }
}
