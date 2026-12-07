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
  int DumpStack; // edi
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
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
  bool v26; // zf
  unsigned int v27; // edx
  unsigned int v28; // ecx
  PVOID Pages; // rax
  __int64 **v30; // r13
  __int64 *i; // rdi
  int v32; // eax
  __int64 v33; // rax
  PVOID *v34; // r12
  char *v35; // rax
  const UNICODE_STRING *v36; // rcx
  PVOID *v37; // rdi
  __int64 v38; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v41; // [rsp+30h] [rbp-10h] BYREF
  __int16 SystemInformation; // [rsp+88h] [rbp+48h] BYREF
  HANDLE BcdObjectHandle; // [rsp+90h] [rbp+50h] BYREF
  HANDLE BcdStoreHandle; // [rsp+98h] [rbp+58h] BYREF

  BcdStoreHandle = 0LL;
  v41 = 0LL;
  SystemInformation = 0;
  if ( dword_140F0C374 != 5 )
  {
    return 0;
  }
  v3 = (char *)MemoryMap;
  BcdObjectHandle = 0LL;
  BugCheckParameter4 = (ULONG_PTR)MemoryMap;
  memset_0(MemoryMap, 0, 0x1F0uLL);
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() )
  {
    v3[493] = 1;
  }
  MmLockPreChargedPagedPool((unsigned __int64)qword_140F0C850, qword_140F0C858);
  PopNumberOfPagesForHibernateProcess = 0;
  *((_OWORD *)v3 + 2) = xmmword_140F0C870;
  *((_OWORD *)v3 + 4) = xmmword_140F0C880;
  *((_QWORD *)v3 + 27) = qword_140F0C860;
  *((_QWORD *)v3 + 44) = qword_140F0C8C0;
  *((_QWORD *)v3 + 29) = qword_140F0C8A0;
  *((_QWORD *)v3 + 30) = qword_140F0C8D0;
  *((_QWORD *)v3 + 31) = qword_140F0C8C8;
  *((_OWORD *)v3 + 3) = xmmword_140F0C890;
  *((_QWORD *)v3 + 11) = v3 + 80;
  *((_QWORD *)v3 + 10) = v3 + 80;
  if ( !FileObject )
  {
    DumpStack = -1073741809;
    *a1 = 10;
    v6 = 42;
LABEL_56:
    PopCheckpointSystemSleep(v6);
    goto LABEL_57;
  }
  v7 = (ULONG_PTR *)(v3 + 184);
  DumpStack = IoGetDumpStack(v4, (__int64)(v3 + 184), v5, PopSimulate & 0x10);
  if ( DumpStack < 0 )
  {
    *a1 = 10;
    v6 = 43;
    goto LABEL_56;
  }
  v8 = *v7;
  v9 = 0;
  if ( dword_140F0C34C < 0 && dword_140F0C354 == 2 )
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
  v13 = *((_QWORD *)v3 + 29);
  *v3 = v12;
  v14 = qword_140F0C868;
  v15 = qword_140F0C868 & 0xFFFFFFFFFFFFF000uLL;
  v16 = qword_140F0C868;
  *(_QWORD *)v13 = 0LL;
  *(_WORD *)(v13 + 10) = 0;
  *(_QWORD *)(v13 + 32) = v15;
  *(_DWORD *)(v13 + 44) = v14 & 0xFFF;
  *(_WORD *)(v13 + 8) = 8 * ((((unsigned __int64)(v16 & 0xFFF) + 102399) >> 12) + 6);
  *(_DWORD *)(v13 + 40) = 98304;
  MmBuildMdlForNonPagedPool(*((PMDL *)v3 + 29));
  v17 = *((_QWORD *)v3 + 30);
  if ( v17 )
  {
    v18 = qword_140F0C8C8;
    v19 = qword_140F0C8C8;
    *(_QWORD *)v17 = 0LL;
    *(_WORD *)(v17 + 10) = 0;
    *(_DWORD *)(v17 + 40) = 4096;
    *(_WORD *)(v17 + 8) = 8 * (((unsigned __int16)((v19 & 0xFFF) + 0x1FFF) >> 12) + 6);
    *(_QWORD *)(v17 + 32) = v18 & 0xFFFFFFFFFFFFF000uLL;
    *(_DWORD *)(v17 + 44) = v18 & 0xFFF;
    MmBuildMdlForNonPagedPool(*((PMDL *)v3 + 30));
  }
  DumpStack = PopLoadResumeContext((__int64)v3);
  if ( DumpStack < 0 )
  {
    *a1 = 12;
    v6 = 44;
    goto LABEL_56;
  }
  DumpStack = BcdOpenStore(v20, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &BcdStoreHandle);
  if ( DumpStack < 0 )
  {
    *a1 = 13;
    v6 = 45;
    goto LABEL_56;
  }
  v21 = BcdStoreHandle;
  DumpStack = PopBcdEstablishResumeObject(BcdStoreHandle, &BcdObjectHandle);
  if ( DumpStack < 0 )
  {
    *a1 = 14;
    BcdCloseStore(v21);
    v6 = 46;
    goto LABEL_56;
  }
  DumpStack = PopBcdSetPendingResume(v21, v22, v23, BcdObjectHandle);
  BcdCloseObject(BcdObjectHandle);
  if ( DumpStack < 0 )
  {
    *a1 = 15;
    BcdCloseStore(v21);
    v6 = 47;
    goto LABEL_56;
  }
  BcdForciblyUnloadStore(v21);
  RtlClearAllBits((PRTL_BITMAP)v3 + 3);
  RtlSetAllBits((PRTL_BITMAP)v3 + 4);
  RtlSetAllBits((PRTL_BITMAP)v3 + 2);
  *((_DWORD *)v3 + 121) = PopGetHwConfigurationSignature(v3 + 480);
  PopHiberInitializeResources(v3);
  if ( (int)PopGetBitlockerKeyLocation((__int64 *)&v41) >= 0 )
  {
    v24 = v41 >> 12;
    *((_QWORD *)v3 + 43) = v41 >> 12;
    PopDiscardRange((RTL_BITMAP *)v3, v24, 4u);
  }
  if ( !KdPitchDebugger || KdEventLoggingEnabled )
  {
    PoSetHiberRange(v3, 2u, &KdTimerDifference, 0LL, ' gbD');
    PoSetHiberRange(v3, 2u, &KdDebuggerLock, 0LL, ' gbD');
  }
  MmMarkHiberRange((__int64)v3, xmmword_140F0C828, 77824LL);
  guard_dispatch_icall_no_overrides((__int64)v3);
  v25 = (unsigned int)((*((_DWORD *)v3 + 8) >> 3) + 4095) >> 12;
  v26 = *((_QWORD *)v3 + 34) == 0LL;
  v27 = v25;
  *((_DWORD *)v3 + 42) = v25;
  if ( !v26 )
  {
    v28 = *((_DWORD *)v3 + 70);
    if ( v28 > v25 )
    {
      *((_DWORD *)v3 + 42) = v28;
      v27 = v28;
    }
  }
  Pages = PopAllocatePages(v27);
  DumpStack = *((_DWORD *)v3 + 51);
  *((_QWORD *)v3 + 20) = Pages;
  if ( DumpStack < 0 )
  {
    *a1 = 16;
    v6 = 48;
    goto LABEL_56;
  }
  if ( *(_BYTE *)(*v7 + 280) )
  {
    v30 = (__int64 **)(*(_QWORD *)(*v7 + 272) + 40LL);
    for ( i = *v30; i != (__int64 *)v30; i = (__int64 *)*i )
    {
      v32 = *((_DWORD *)i + 16);
      if ( v32 )
      {
        if ( (v32 & 0xFFF) != 0 )
        {
          PopInternalAddToDumpFile((__int64)(i - 1), 0x70u, 0LL);
          PopInternalAddToDumpFile((__int64)v3, 0x1F0u, 0LL);
          PopCheckpointSystemSleep(49);
          KeBugCheckEx(0xA0u, 0x102uLL, 0xAuLL, v8, (ULONG_PTR)v3);
        }
        v33 = 2LL;
        v34 = (PVOID *)(i + 9);
        BcdObjectHandle = (HANDLE)2;
        do
        {
          if ( *v34 )
          {
            PoSetHiberRange(v3, 0x8000u, *v34, *((unsigned int *)i + 16), 'fubc');
            v33 = (__int64)BcdObjectHandle;
          }
          ++v34;
          BcdObjectHandle = (HANDLE)--v33;
        }
        while ( v33 );
      }
    }
  }
  else
  {
    v35 = (char *)PopAllocatePages(16LL);
    *(_QWORD *)(v8 + 8) = v35;
    if ( !v35 )
    {
      DumpStack = *((_DWORD *)v3 + 51);
      *a1 = 17;
      PopCheckpointSystemSleep(50);
      if ( DumpStack >= 0 )
      {
        return (unsigned int)DumpStack;
      }
LABEL_57:
      PopFreeHiberContext(v36);
      return (unsigned int)DumpStack;
    }
    PoSetHiberRange(v3, 0x8000u, v35 + 0x2000, 0xE000uLL, 'memD');
    if ( (*(_DWORD *)(v8 + 112) & 0xFFF) != 0 )
    {
      PopInternalAddToDumpFile(v8, 0x108u, 0LL);
      PopInternalAddToDumpFile((__int64)v3, 0x1F0u, 0LL);
      PopCheckpointSystemSleep(51);
      KeBugCheckEx(0xA0u, 0x102uLL, 0xAuLL, v8, (ULONG_PTR)v3);
    }
    v37 = (PVOID *)(v8 + 16);
    v38 = 2LL;
    do
    {
      if ( *v37 )
      {
        PoSetHiberRange(v3, 0x8000u, *v37, *(unsigned int *)(v8 + 112), 'fubc');
      }
      ++v37;
      --v38;
    }
    while ( v38 );
  }
  if ( VslVsmEnabled )
  {
    v3[488] = 1;
    DumpStack = VslAllocateSecureHibernateResources(v3, (PVOID *)v3 + 33, (ULONG_PTR *)v3 + 32);
    if ( DumpStack < 0 )
    {
      *a1 = 19;
      v6 = 53;
      goto LABEL_56;
    }
  }
  else
  {
    v3[488] = 0;
  }
  if ( ZwQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0 )
  {
    v3[489] = SystemInformation;
  }
  if ( (int)BgkResumePrepare(v3) >= 0 )
  {
    PopBgkResumePrepared = 1;
  }
  *((_DWORD *)v3 + 52) = *((_DWORD *)v3 + 72) - 1;
  IsEnabledDeviceUsageNoInline = Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline();
  HvlAllocateHibernateResources(0, IsEnabledDeviceUsageNoInline != 0 ? 256 : 16);
  return 0;
}
