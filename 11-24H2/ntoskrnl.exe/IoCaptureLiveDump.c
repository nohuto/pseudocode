/*
 * XREFs of IoCaptureLiveDump
 * Callers:
 *     DbgkCaptureLiveKernelDump
 *     DbgkpWerCaptureLiveFullDump
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     IoCreateNotificationEvent
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpCaptureDumpStart
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpInitRegistrySettings
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpOpenVMMemoryPartition
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpTraceDumpFileWriteEnd
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceIoCaptureLiveDumpEntry
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpValidateParameters
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     KeLeaveCriticalRegion
 *     KeQueryPerformanceCounter
 *     RtlInitUnicodeString
 *     SecureDump_GetSecureDumpSettings
 *     ZwClose
 */

__int64 __fastcall IoCaptureLiveDump(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        __int64 *a7)
{
  PKEVENT v7; // rdi
  PKEVENT v8; // rsi
  unsigned __int64 v9; // r13
  __int64 v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int SecureDumpSettings; // edi
  HANDLE v13; // rsi
  int *v14; // r15
  HANDLE v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rcx
  _DWORD *Pool2; // rax
  int v19; // ecx
  unsigned int v20; // ecx
  HANDLE v21; // rax
  __int64 v22; // rax
  _BYTE *v23; // rcx
  int v24; // eax
  __int64 MillisecondCounter; // r14
  int v26; // eax
  __int64 v27; // rsi
  __int64 v28; // rax
  void *v29; // rcx
  void *v30; // rsi
  int v31; // ecx
  __int128 *v32; // r9
  __int128 *v33; // r8
  char v35; // [rsp+30h] [rbp-D0h] BYREF
  bool v36; // [rsp+31h] [rbp-CFh] BYREF
  bool v37; // [rsp+32h] [rbp-CEh] BYREF
  char v38; // [rsp+33h] [rbp-CDh] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v40; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  void *v43; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int128 v49; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v50[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  HANDLE *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]
  HANDLE *p_Handle; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+E8h] [rbp-18h]
  char v57[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 *v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  void **v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  HANDLE *v62; // [rsp+130h] [rbp+30h]
  __int64 v63; // [rsp+138h] [rbp+38h]
  __int64 *v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  __int64 *v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  __int64 *v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  HANDLE *v70; // [rsp+170h] [rbp+70h]
  __int64 v71; // [rsp+178h] [rbp+78h]
  char *v72; // [rsp+180h] [rbp+80h]
  __int64 v73; // [rsp+188h] [rbp+88h]
  bool *v74; // [rsp+190h] [rbp+90h]
  __int64 v75; // [rsp+198h] [rbp+98h]
  bool *v76; // [rsp+1A0h] [rbp+A0h]
  __int64 v77; // [rsp+1A8h] [rbp+A8h]
  HANDLE *p_EventHandle; // [rsp+1B0h] [rbp+B0h]
  __int64 v79; // [rsp+1B8h] [rbp+B8h]
  char *v80; // [rsp+1C0h] [rbp+C0h]
  __int64 v81; // [rsp+1C8h] [rbp+C8h]

  v47 = a4;
  v7 = 0LL;
  v46 = a3;
  v8 = 0LL;
  v45 = a2;
  v9 = 0LL;
  v44 = a1;
  v10 = 0LL;
  EventHandle = 0LL;
  Handle = 0LL;
  v40 = 0LL;
  v42 = 0LL;
  DestinationString = 0LL;
  v49 = 0LL;
  if ( !ForceDumpDisabled && AllowLiveDump )
  {
    if ( ExtraDumpContextEnabled )
    {
      IopLiveDumpTraceIoCaptureLiveDumpEntry(a1, a2, a3, a4, (__int64)a5);
    }
    KeQueryPerformanceCounter(&PerformanceFrequency);
    IopLiveDumpGetMillisecondCounter(1);
    if ( BufferChunkSizeInBytes.LowPart != SharedUserData.LargePageMinimum )
    {
      BufferChunkSizeInBytes.LowPart = SharedUserData.LargePageMinimum;
      BufferChunkSizeInPages = SharedUserData.LargePageMinimum >> 12;
    }
    IopLiveDumpCaptureDumpStart(a6);
    if ( a7 )
    {
      *a7 = 0LL;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v35 = ExAcquireResourceExclusiveLite(&IopLiveDumpLock, 0);
    if ( v35 != 1 )
    {
      SecureDumpSettings = -1073741267;
      v13 = EventHandle;
      v14 = (int *)(a6 + 24);
      v15 = Handle;
LABEL_38:
      if ( IptInterface )
      {
        guard_dispatch_icall_no_overrides(0LL);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v9 + 88));
        IptInterface = 0LL;
      }
      if ( v13 )
      {
        ZwClose(v13);
      }
      if ( v15 )
      {
        ZwClose(v15);
      }
      if ( v40 )
      {
        ZwClose(v40);
      }
      if ( (*v14 & 0x10) != 0 && SecureDumpSettings == -1073741248 && IopLiveDumpIsTracingEnabled() )
      {
        IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_MEMORY_PRESSURE_ABORT);
      }
      if ( v35 )
      {
        IopLiveDumpContext = 0LL;
        ExReleaseResourceLite(&IopLiveDumpLock);
      }
      KeLeaveCriticalRegion();
      if ( SecureDumpSettings >= 0 )
      {
        SecureDumpSettings = SecureDump_GetSecureDumpSettings(v10 + 984);
        if ( SecureDumpSettings >= 0 )
        {
          if ( !*v23
            || (v24 = *(_DWORD *)(v10 + 992)) != 0
            && *(_BYTE *)(v10 + 985)
            && *(_DWORD *)(v10 + 988) == 4096
            && (v24 & 0xFFF) == 0 )
          {
            if ( (*(_DWORD *)(v10 + 40) & 8) != 0 )
            {
              SecureDumpSettings = -1073741802;
              *a7 = v10;
            }
            else
            {
              IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_WRITE_DUMPDATA_TO_FILE_START);
              MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
              if ( *(_QWORD *)(v10 + 192) || *(_QWORD *)(v10 + 200) )
              {
                v26 = IopLiveDumpWriteDumpFileWithExtraPages(v10);
              }
              else
              {
                v26 = IopLiveDumpWriteDumpFile(v10);
              }
              SecureDumpSettings = v26;
              v27 = IopLiveDumpGetMillisecondCounter(0);
              if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
              {
                v42 = 0x1000000LL;
                v51 = &v42;
                v28 = *(_QWORD *)(v10 + 560);
                v52 = 8LL;
                v54 = 8LL;
                v56 = 8LL;
                v29 = *(void **)(v28 + 4000);
                v53 = &v40;
                v40 = v29;
                Handle = (HANDLE)(v27 - MillisecondCounter);
                p_Handle = &Handle;
                tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &byte_140046077, v10 + 968, v10 + 952, 5, v50);
              }
              IopLiveDumpTraceDumpFileWriteEnd(v10, v27 - MillisecondCounter, 0LL, SecureDumpSettings);
              if ( SecureDumpSettings >= 0 && (*(_DWORD *)(v10 + 80) & 2) != 0 )
              {
                SecureDumpSettings = 261;
              }
            }
          }
          else
          {
            SecureDumpSettings = -1073741823;
          }
        }
      }
      v30 = (void *)IopLiveDumpGetMillisecondCounter(0);
      IopLiveDumpTraceInterfaceEnd(v10, 0LL, SecureDumpSettings, v30);
      if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
      {
        v31 = *v14;
        v58 = &v42;
        v42 = 0x1000000LL;
        v60 = &v43;
        v40 = (HANDLE)v44;
        v62 = &v40;
        v64 = &v45;
        v66 = &v46;
        v68 = &v47;
        Handle = a5;
        v70 = &Handle;
        v59 = 8LL;
        v35 = (v31 & 8) != 0;
        v72 = &v35;
        v36 = (v31 & 0x10) != 0;
        LODWORD(v43) = SecureDumpSettings;
        v74 = &v36;
        v76 = &v37;
        p_EventHandle = &EventHandle;
        v38 = IOSpaceEnabled;
        v80 = &v38;
        v61 = 4LL;
        v63 = 8LL;
        v65 = 8LL;
        v67 = 8LL;
        v69 = 8LL;
        v71 = 8LL;
        v73 = 1LL;
        v75 = 1LL;
        v37 = (v31 & 0x20) != 0;
        v77 = 1LL;
        EventHandle = v30;
        v79 = 8LL;
        v81 = 1LL;
        if ( v10 )
        {
          v32 = (__int128 *)(v10 + 952);
          v33 = (__int128 *)(v10 + 968);
        }
        else
        {
          v32 = &v49;
          v33 = &v49;
        }
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &word_140045F3E, v33, v32, 14, v57);
      }
      if ( v10 )
      {
        if ( (*(_DWORD *)(v10 + 40) & 8) == 0 )
        {
          EtwActivityIdControl(2u, (LPGUID)(v10 + 952));
        }
        if ( SecureDumpSettings != -1073741802 )
        {
          IopLiveDumpReleaseResources(v10);
          ExFreePoolWithTag((PVOID)v10, 'pmdL');
        }
      }
      return (unsigned int)SecureDumpSettings;
    }
    v9 = KiSupervisorStateExtensionHost;
    if ( KiSupervisorStateExtensionHost )
    {
      IptInterface = ExGetExtensionTable((_EX_RUNDOWN_REF *)KiSupervisorStateExtensionHost);
      if ( IptInterface )
      {
        LOBYTE(v16) = 1;
        guard_dispatch_icall_no_overrides(v16);
        if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v17) )
        {
          guard_dispatch_icall_no_overrides(0LL);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v9 + 88));
          IptInterface = 0LL;
        }
      }
      v9 &= -(__int64)(IptInterface != 0);
    }
    if ( (*(_DWORD *)(a6 + 24) & 0x10) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\LowNonPagedPoolCondition");
      v7 = IoCreateNotificationEvent(&DestinationString, &EventHandle);
      RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\LowMemoryCondition");
      v8 = IoCreateNotificationEvent(&DestinationString, &Handle);
      RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\HighCommitCondition");
      v42 = (__int64)IoCreateNotificationEvent(&DestinationString, &v40);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4C8uLL, 'pmdL');
    v10 = (__int64)Pool2;
    if ( !Pool2 )
    {
      v14 = (int *)(a6 + 24);
      v13 = EventHandle;
      SecureDumpSettings = -1073741670;
      v15 = Handle;
      goto LABEL_38;
    }
    v19 = Pool2[20];
    v43 = 0LL;
    v20 = v19 & 0xFFFFFFF3;
    *Pool2 = v44;
    *((_QWORD *)Pool2 + 1) = v45;
    *((_QWORD *)Pool2 + 2) = v46;
    *((_QWORD *)Pool2 + 3) = v47;
    *((_QWORD *)Pool2 + 4) = a5;
    v21 = EventHandle;
    EventHandle = 0LL;
    *(_QWORD *)(v10 + 904) = v21;
    *(_QWORD *)(v10 + 912) = Handle;
    *(_QWORD *)(v10 + 920) = v40;
    v40 = 0LL;
    v22 = v42;
    *(_QWORD *)(v10 + 928) = v7;
    *(_QWORD *)(v10 + 944) = v22;
    LODWORD(v22) = *(_DWORD *)(v10 + 40);
    IopLiveDumpContext = v10;
    *(_QWORD *)(v10 + 936) = v8;
    *(_QWORD *)(v10 + 1096) = 0LL;
    *(_QWORD *)(v10 + 1104) = 0LL;
    *(_DWORD *)(v10 + 80) = v20;
    if ( (v22 & 4) != 0 )
    {
      *(_DWORD *)(v10 + 80) = v20 | 0x18000;
    }
    *(_QWORD *)(v10 + 1208) = v10 + 1200;
    *(_QWORD *)(v10 + 1200) = v10 + 1200;
    IopLiveDumpInitRegistrySettings(v10);
    if ( AllowLiveDump && ((*(_DWORD *)(v10 + 80) & 0x200) == 0 || *(_QWORD *)(v10 + 1144)) )
    {
      EtwActivityIdControl(5u, (LPGUID)(v10 + 952));
      EtwActivityIdControl(1u, (LPGUID)(v10 + 968));
      if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
      {
        v51 = &v42;
        v42 = 0x1000000LL;
        v52 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &dword_140046044, v10 + 968, v10 + 952, 3, v50);
      }
      SecureDumpSettings = IopLiveDumpValidateParameters(v10, a6);
      v14 = (int *)(a6 + 24);
      if ( SecureDumpSettings < 0 )
      {
        goto LABEL_37;
      }
      if ( (*(_DWORD *)(v10 + 40) & 4) != 0 )
      {
        *(_DWORD *)(v10 + 80) |= 0x18000u;
      }
      *(_QWORD *)(v10 + 1208) = v10 + 1200;
      *(_QWORD *)(v10 + 1200) = v10 + 1200;
      if ( (*(_DWORD *)(v10 + 40) & 8) == 0 || a7 )
      {
        IopLiveDumpOpenVMMemoryPartition(v10);
        SecureDumpSettings = IopLiveDumpAllocAndInitResources(v10);
        if ( SecureDumpSettings >= 0 )
        {
          SecureDumpSettings = IopLiveDumpCaptureMemoryPages(v10);
        }
        goto LABEL_37;
      }
    }
    else
    {
      v14 = (int *)(a6 + 24);
    }
    SecureDumpSettings = -1073741811;
LABEL_37:
    v13 = v43;
    v15 = EventHandle;
    goto LABEL_38;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  return 3221225659LL;
}
