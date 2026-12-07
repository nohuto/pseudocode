/*
 * XREFs of PopAllocateHiberContext
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdForciblyUnloadStore
 *     BcdOpenStore
 *     BgkResumePrepare
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_ARM64_LLVMHibernate__private_IsEnabledDeviceUsageNoInline
 *     Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline
 *     HvlAllocateHibernateResources
 *     IoGetDumpStack
 *     KeBugCheckEx
 *     memset_0
 *     MmBuildMdlForNonPagedPool
 *     MmLockPreChargedPagedPool
 *     MmMarkHiberRange
 *     PopAllocatePages
 *     PopBcdEstablishResumeObject
 *     PopBcdSetPendingResume
 *     PopCheckpointSystemSleep
 *     PopDiscardRange
 *     PopFreeHiberContext
 *     PopGetBitlockerKeyLocation
 *     PopGetHwConfigurationSignature
 *     PopHiberInitializeResources
 *     PopInternalAddToDumpFile
 *     PopLoadResumeContext
 *     PoSetHiberRange
 *     RtlClearAllBits
 *     RtlSetAllBits
 *     VslAllocateSecureHibernateResources
 *     ZwQuerySystemInformation
 */

__int64 __fastcall PopAllocateHiberContext(_DWORD *a1)
{
  char *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  int DumpStack; // edi
  int v6; // ecx
  ULONG_PTR *v7; // r12
  ULONG_PTR v8; // r15
  char v9; // cl
  char v10; // r8
  __int16 v11; // dx
  char v12; // cl
  __int64 v13; // r8
  __int16 v14; // dx
  unsigned __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int16 v19; // ax
  const UNICODE_STRING *v20; // rcx
  HANDLE v21; // r14
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // edx
  unsigned int v27; // ecx
  PVOID Pages; // rax
  __int64 **v29; // rax
  __int64 **v30; // rdi
  int v31; // eax
  PVOID *v32; // r12
  __int64 v33; // r13
  char *v34; // rax
  const UNICODE_STRING *v35; // rcx
  PVOID *v36; // rdi
  __int64 v37; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v40; // [rsp+30h] [rbp-10h] BYREF
  __int16 SystemInformation; // [rsp+88h] [rbp+48h] BYREF
  HANDLE BcdObjectHandle; // [rsp+90h] [rbp+50h] BYREF
  HANDLE BcdStoreHandle; // [rsp+98h] [rbp+58h] BYREF

  BcdStoreHandle = 0LL;
  v40 = 0LL;
  SystemInformation = 0;
  if ( dword_140F0C914 != 5 )
  {
    return 0;
  }
  v2 = (char *)MemoryMap;
  BcdObjectHandle = 0LL;
  BugCheckParameter4 = (ULONG_PTR)MemoryMap;
  memset_0(MemoryMap, 0, 0x1F0uLL);
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() )
  {
    v2[493] = 1;
  }
  if ( (unsigned int)Feature_Servicing_ARM64_LLVMHibernate__private_IsEnabledDeviceUsageNoInline() )
  {
    v2[494] = 1;
  }
  MmLockPreChargedPagedPool((unsigned __int64)qword_140F0C830, qword_140F0C838);
  PopNumberOfPagesForHibernateProcess = 0;
  *((_OWORD *)v2 + 2) = xmmword_140F0C850;
  *((_OWORD *)v2 + 4) = xmmword_140F0C860;
  *((_QWORD *)v2 + 27) = qword_140F0C840;
  *((_QWORD *)v2 + 44) = qword_140F0C8A0;
  *((_QWORD *)v2 + 29) = qword_140F0C880;
  *((_QWORD *)v2 + 30) = qword_140F0C8B0;
  *((_QWORD *)v2 + 31) = qword_140F0C8A8;
  *((_OWORD *)v2 + 3) = xmmword_140F0C870;
  *((_QWORD *)v2 + 11) = v2 + 80;
  *((_QWORD *)v2 + 10) = v2 + 80;
  if ( FileObject )
  {
    v7 = (ULONG_PTR *)(v2 + 184);
    DumpStack = IoGetDumpStack(v3, (__int64)(v2 + 184), v4, PopSimulate & 0x10);
    if ( DumpStack < 0 )
    {
      *a1 = 10;
      v6 = 43;
      goto LABEL_58;
    }
    v8 = *v7;
    v9 = 0;
    if ( dword_140F0C8EC < 0 && dword_140F0C8F4 == 2 )
    {
      v9 = 2;
    }
    v10 = v9 | 1;
    v11 = __readcr4();
    v12 = v9 | 9;
    if ( (v11 & 0x1000) == 0 )
    {
      v12 = v10;
    }
    v13 = *((_QWORD *)v2 + 29);
    *v2 = v12;
    v14 = qword_140F0C848;
    v15 = qword_140F0C848 & 0xFFFFFFFFFFFFF000uLL;
    v16 = qword_140F0C848;
    *(_QWORD *)v13 = 0LL;
    *(_WORD *)(v13 + 10) = 0;
    *(_QWORD *)(v13 + 32) = v15;
    *(_DWORD *)(v13 + 44) = v14 & 0xFFF;
    *(_WORD *)(v13 + 8) = 8 * ((((unsigned __int64)(v16 & 0xFFF) + 102399) >> 12) + 6);
    *(_DWORD *)(v13 + 40) = 98304;
    MmBuildMdlForNonPagedPool(*((PMDL *)v2 + 29));
    v17 = *((_QWORD *)v2 + 30);
    if ( v17 )
    {
      v18 = qword_140F0C8A8;
      v19 = qword_140F0C8A8;
      *(_QWORD *)v17 = 0LL;
      *(_WORD *)(v17 + 10) = 0;
      *(_DWORD *)(v17 + 40) = 4096;
      *(_WORD *)(v17 + 8) = 8 * (((unsigned __int16)((v19 & 0xFFF) + 0x1FFF) >> 12) + 6);
      *(_QWORD *)(v17 + 32) = v18 & 0xFFFFFFFFFFFFF000uLL;
      *(_DWORD *)(v17 + 44) = v18 & 0xFFF;
      MmBuildMdlForNonPagedPool(*((PMDL *)v2 + 30));
    }
    DumpStack = PopLoadResumeContext((__int64)v2);
    if ( DumpStack < 0 )
    {
      *a1 = 12;
      v6 = 44;
      goto LABEL_58;
    }
    DumpStack = BcdOpenStore(v20, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &BcdStoreHandle);
    if ( DumpStack < 0 )
    {
      *a1 = 13;
      v6 = 45;
      goto LABEL_58;
    }
    v21 = BcdStoreHandle;
    DumpStack = PopBcdEstablishResumeObject(BcdStoreHandle, &BcdObjectHandle);
    if ( DumpStack < 0 )
    {
      *a1 = 14;
      BcdCloseStore(v21);
      v6 = 46;
      goto LABEL_58;
    }
    DumpStack = PopBcdSetPendingResume(v21, v22, v23, BcdObjectHandle);
    BcdCloseObject(BcdObjectHandle);
    if ( DumpStack < 0 )
    {
      *a1 = 15;
      BcdCloseStore(v21);
      v6 = 47;
      goto LABEL_58;
    }
    BcdForciblyUnloadStore(v21);
    RtlClearAllBits((PRTL_BITMAP)v2 + 3);
    RtlSetAllBits((PRTL_BITMAP)v2 + 4);
    RtlSetAllBits((PRTL_BITMAP)v2 + 2);
    *((_DWORD *)v2 + 121) = PopGetHwConfigurationSignature(v2 + 480);
    PopHiberInitializeResources(v2);
    if ( (int)PopGetBitlockerKeyLocation((__int64 *)&v40) >= 0 )
    {
      v24 = v40 >> 12;
      *((_QWORD *)v2 + 43) = v40 >> 12;
      PopDiscardRange((RTL_BITMAP *)v2, v24, 4u);
    }
    if ( !KdPitchDebugger || KdEventLoggingEnabled )
    {
      PoSetHiberRange(v2, 2u, &KdTimerDifference, 0LL, ' gbD');
      PoSetHiberRange(v2, 2u, &KdDebuggerLock, 0LL, ' gbD');
    }
    MmMarkHiberRange((__int64)v2, xmmword_140F0C808, 77824LL);
    guard_dispatch_icall_no_overrides(v2);
    v25 = (unsigned int)((*((_DWORD *)v2 + 8) >> 3) + 4095) >> 12;
    v26 = v25;
    *((_DWORD *)v2 + 42) = v25;
    if ( *((_QWORD *)v2 + 34) )
    {
      v27 = *((_DWORD *)v2 + 70);
      if ( v27 > v25 )
      {
        *((_DWORD *)v2 + 42) = v27;
        v26 = v27;
      }
    }
    Pages = PopAllocatePages(v26);
    DumpStack = *((_DWORD *)v2 + 51);
    *((_QWORD *)v2 + 20) = Pages;
    if ( DumpStack < 0 )
    {
      *a1 = 16;
      v6 = 48;
      goto LABEL_58;
    }
    if ( *(_BYTE *)(*v7 + 280) )
    {
      v29 = (__int64 **)(*(_QWORD *)(*v7 + 272) + 40LL);
      BcdObjectHandle = v29;
      v30 = (__int64 **)*v29;
      while ( v30 != v29 )
      {
        v31 = *((_DWORD *)v30 + 16);
        if ( v31 )
        {
          if ( (v31 & 0xFFF) != 0 )
          {
            PopInternalAddToDumpFile((__int64)(v30 - 1), 0x70u, 0LL);
            PopInternalAddToDumpFile((__int64)v2, 0x1F0u, 0LL);
            PopCheckpointSystemSleep(49);
            KeBugCheckEx(0xA0u, 0x102uLL, 0xAuLL, v8, (ULONG_PTR)v2);
          }
          v32 = (PVOID *)(v30 + 9);
          v33 = 2LL;
          do
          {
            if ( *v32 )
            {
              PoSetHiberRange(v2, 0x8000u, *v32, *((unsigned int *)v30 + 16), 'fubc');
            }
            ++v32;
            --v33;
          }
          while ( v33 );
        }
        v30 = (__int64 **)*v30;
        v29 = (__int64 **)BcdObjectHandle;
      }
    }
    else
    {
      v34 = (char *)PopAllocatePages(16LL);
      *(_QWORD *)(v8 + 8) = v34;
      if ( !v34 )
      {
        DumpStack = *((_DWORD *)v2 + 51);
        *a1 = 17;
        PopCheckpointSystemSleep(50);
        if ( DumpStack >= 0 )
        {
          return (unsigned int)DumpStack;
        }
        goto LABEL_59;
      }
      PoSetHiberRange(v2, 0x8000u, v34 + 0x2000, 0xE000uLL, 'memD');
      if ( (*(_DWORD *)(v8 + 112) & 0xFFF) != 0 )
      {
        PopInternalAddToDumpFile(v8, 0x108u, 0LL);
        PopInternalAddToDumpFile((__int64)v2, 0x1F0u, 0LL);
        PopCheckpointSystemSleep(51);
        KeBugCheckEx(0xA0u, 0x102uLL, 0xAuLL, v8, (ULONG_PTR)v2);
      }
      v36 = (PVOID *)(v8 + 16);
      v37 = 2LL;
      do
      {
        if ( *v36 )
        {
          PoSetHiberRange(v2, 0x8000u, *v36, *(unsigned int *)(v8 + 112), 'fubc');
        }
        ++v36;
        --v37;
      }
      while ( v37 );
    }
    if ( VslVsmEnabled )
    {
      v2[488] = 1;
      DumpStack = VslAllocateSecureHibernateResources(v2, (PVOID *)v2 + 33, (ULONG_PTR *)v2 + 32);
      if ( DumpStack < 0 )
      {
        *a1 = 19;
        v6 = 53;
        goto LABEL_58;
      }
    }
    else
    {
      v2[488] = 0;
    }
    if ( ZwQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0 )
    {
      v2[489] = SystemInformation;
    }
    if ( (int)BgkResumePrepare(v2) >= 0 )
    {
      PopBgkResumePrepared = 1;
    }
    *((_DWORD *)v2 + 52) = *((_DWORD *)v2 + 72) - 1;
    IsEnabledDeviceUsageNoInline = Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline();
    HvlAllocateHibernateResources(0, IsEnabledDeviceUsageNoInline != 0 ? 256 : 16);
    return 0;
  }
  DumpStack = -1073741809;
  *a1 = 10;
  v6 = 42;
LABEL_58:
  PopCheckpointSystemSleep(v6);
LABEL_59:
  PopFreeHiberContext(v35);
  return (unsigned int)DumpStack;
}
