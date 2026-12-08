/*
 * XREFs of IopInitializeBootDrivers
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCloseKey
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegSetValue
 *     CimfsInitialize
 *     CompositefsBootIsEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HeadlessKernelAddLogEntry
 *     IopAllocateLegacyBootResources
 *     IopCallBootDriverReinitializationRoutines
 *     IopCreateArcNames
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopOpenRegistryKeyEx
 *     KeBugCheckEx
 *     McTemplateK0dzd_EtwWriteTransfer
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiCreateDriverDataDirectoryRoot
 *     PiCreateDriverRedirectedStateKey
 *     PipApplyFunctionToServiceInstances
 *     PipCheckDependencies
 *     PipGetDriverTagPriority
 *     PipHardwareConfigGetIndex
 *     PipInitializeCoreDriversAndElam
 *     PipInitializeDriverDependentDLLs
 *     PipLookupGroupName
 *     PipUnloadEarlyLaunchDrivers
 *     PipWaitCriticalDevices
 *     PnpBootDeviceWait
 *     PnpDiagnosticTrace
 *     PnpInitializeBootStartDriver
 *     PnpLockDeviceActionQueue
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     PnpRequestDeviceAction
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     PnpUnlockDeviceActionQueue
 *     PnpWaitForDevicesToStart
 *     PnpWaitForEmptyDeviceActionQueue
 *     PnpWaitForEmptyDeviceEventQueue
 *     PpInitGetGroupOrderIndex
 *     RamdiskInitialize
 *     RtlCompareUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfExW
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SbpWaitForVmbus
 *     VhdAutoAttachVirtualDisks
 *     VhdInitialize
 *     ZwClose
 */

__int64 __fastcall IopInitializeBootDrivers(__int64 a1)
{
  NTSTATUS RegistryValue; // ebx
  __int64 result; // rax
  _QWORD *v4; // r13
  int GroupOrderIndex; // eax
  char *v6; // rdx
  unsigned int v7; // r8d
  unsigned __int16 i; // cx
  __int64 v9; // rax
  char *v10; // rax
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // di
  __int64 v13; // r14
  UNICODE_STRING *v14; // r14
  UNICODE_STRING *v15; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v17; // rdi
  unsigned int v18; // ebx
  unsigned __int16 DriverTagPriority; // ax
  __int64 **v20; // rdx
  __int64 *j; // rcx
  __int64 *v22; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // r15
  __int64 v25; // r12
  _WORD *v26; // rdi
  _QWORD *k; // rbx
  UNICODE_STRING *v28; // r14
  __int64 v29; // rax
  PVOID v30; // r14
  int started; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // r9
  unsigned __int16 v35; // r12
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  int Index; // r13d
  void **v41; // rdx
  void *v42; // rbx
  void **v43; // rax
  __int64 v44; // rdi
  ULONG v45; // edx
  PVOID v46; // r14
  void *v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned __int16 *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  PVOID v54; // r15
  unsigned __int16 *BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  int v56; // [rsp+38h] [rbp-D0h]
  void *v57; // [rsp+38h] [rbp-D0h]
  __int64 v58; // [rsp+38h] [rbp-D0h]
  __int64 v59; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+70h] [rbp-98h]
  HANDLE v65; // [rsp+78h] [rbp-90h] BYREF
  void *v66; // [rsp+80h] [rbp-88h] BYREF
  UNICODE_STRING v67; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING Destination; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v70[2]; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t *v71; // [rsp+C0h] [rbp-48h]
  UNICODE_STRING String1; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v73; // [rsp+D8h] [rbp-30h] BYREF
  int v74; // [rsp+E8h] [rbp-20h]
  UNICODE_STRING String2; // [rsp+F0h] [rbp-18h] BYREF
  wchar_t pszDest[64]; // [rsp+108h] [rbp+0h] BYREF

  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  Handle = 0LL;
  P = 0LL;
  *(_DWORD *)(&v67.MaximumLength + 1) = 0;
  v70[1] = 0;
  String2 = 0LL;
  v66 = 0LL;
  String1 = 0LL;
  v65 = 0LL;
  v62 = 0LL;
  DestinationString = 0LL;
  v74 = 0;
  v73 = 0LL;
  Object = 0LL;
  PnpDiagnosticTrace(&KMPnPEvt_BootStart_Start, 0, 0LL);
  PnpDriverImageLoadPolicy = 3;
  v67.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies\\EarlyLaunch";
  *(_DWORD *)&v67.Length = 8388734;
  if ( IopOpenRegistryKeyEx(&Handle, 0LL, &v67, 0x20019u) >= 0
    || (*(_DWORD *)&v67.Length = 8257660,
        v67.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\EarlyLaunch",
        IopOpenRegistryKeyEx(&Handle, 0LL, &v67, 0x20019u) >= 0) )
  {
    RegistryValue = IopGetRegistryValue(Handle, L"DriverLoadPolicy", 0, &P);
    ZwClose(Handle);
    if ( RegistryValue >= 0 )
    {
      if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
      {
        PnpDriverImageLoadPolicy = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      }
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( PnpDriverImageLoadPolicy == 8 )
  {
    PnpDriverImageLoadPolicy = 0;
  }
  else if ( (PnpDriverImageLoadPolicy & 0xFFFFFFF8) != 0 )
  {
    PnpDriverImageLoadPolicy = 3;
  }
  PipInitializeCoreDriversAndElam(a1);
  v70[0] = 2097182;
  v71 = L"\\FileSystem\\RAW";
  *(_DWORD *)&Destination.Length = 0x20000;
  Destination.Buffer = (wchar_t *)&word_140C830B0;
  result = PnpInitializeBootStartDriver(
             (unsigned __int16 *)v70,
             &Destination,
             (__int64)RawInitialize,
             0LL,
             0,
             0,
             v56,
             &Object);
  v4 = Object;
  if ( !Object )
  {
    LODWORD(IopInitFailCode) = 30;
    return result;
  }
  GroupOrderIndex = (unsigned __int16)PpInitGetGroupOrderIndex(0LL);
  IopGroupIndex = GroupOrderIndex;
  LODWORD(v64) = 0xFFFF;
  if ( (unsigned __int16)GroupOrderIndex == 0xFFFF )
  {
    HeadlessKernelAddLogEntry(0x10u, 0LL);
    result = 3221226021LL;
    LODWORD(IopInitFailCode) = 31;
    return result;
  }
  IopGroupTable = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * (unsigned __int16)GroupOrderIndex, 'nipP');
  v6 = (char *)IopGroupTable;
  if ( !IopGroupTable )
  {
    HeadlessKernelAddLogEntry(0x11u, 0LL);
    result = 3221225626LL;
    LODWORD(IopInitFailCode) = 32;
    return result;
  }
  v7 = IopGroupIndex;
  for ( i = 0; i < v7; *(_QWORD *)v10 = v10 )
  {
    v9 = i++;
    v10 = &v6[16 * v9];
    *((_QWORD *)v10 + 1) = v10;
  }
  PipInitializeDriverDependentDLLs(2, a1);
  RtlInitUnicodeString(&DestinationString, L"System Reserved");
  RtlInitUnicodeString(&String2, L"Boot Bus Extender");
  v11 = 0;
  v12 = 0;
  if ( PiInitGroupOrderTableCount )
  {
    while ( 1 )
    {
      v13 = 16LL * v12;
      if ( RtlCompareUnicodeString((PCUNICODE_STRING)((char *)PiInitGroupOrderTable + v13), &DestinationString, 1u) )
      {
        if ( RtlCompareUnicodeString((PCUNICODE_STRING)((char *)PiInitGroupOrderTable + v13), &String2, 1u) )
        {
          goto LABEL_25;
        }
        LOWORD(v64) = v12;
      }
      ++v11;
LABEL_25:
      if ( v11 < 2u && ++v12 < (unsigned __int16)PiInitGroupOrderTableCount )
      {
        continue;
      }
      v4 = Object;
      break;
    }
  }
  v14 = *(UNICODE_STRING **)(a1 + 48);
  while ( v14 != (UNICODE_STRING *)(a1 + 48) )
  {
    v15 = v14;
    v14 = *(UNICODE_STRING **)&v14->Length;
    if ( SLODWORD(v15[3].Buffer) >= 0 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'nipP');
      v17 = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = Pool2;
        *Pool2 = Pool2;
        Pool2[3] = v15;
        if ( IopOpenRegistryKeyEx(&Handle, 0LL, v15 + 2, 0x20019u) >= 0 )
        {
          v17[4] = Handle;
          v18 = (unsigned __int16)PpInitGetGroupOrderIndex(Handle);
          DriverTagPriority = PipGetDriverTagPriority(Handle);
          *((_WORD *)v17 + 22) = DriverTagPriority;
          v20 = (__int64 **)((char *)IopGroupTable + 16 * v18);
          for ( j = *v20; j != (__int64 *)v20 && *((_WORD *)j + 22) <= DriverTagPriority; j = (__int64 *)*j )
          {
            ;
          }
          v22 = (__int64 *)j[1];
          v23 = *v22;
          if ( *(__int64 **)(*v22 + 8) != v22 )
          {
            goto LABEL_140;
          }
          *v17 = v23;
          v17[1] = v22;
          *(_QWORD *)(v23 + 8) = v17;
          *v22 = (__int64)v17;
        }
        else
        {
          ExFreePoolWithTag(v17, 0);
        }
      }
    }
  }
  PnpNotifyEarlyLaunchStatusUpdate(1);
  v24 = 0;
LABEL_41:
  if ( v24 < (unsigned int)IopGroupIndex )
  {
    v25 = 16LL * v24;
    v26 = 0LL;
    for ( k = *(_QWORD **)((char *)IopGroupTable + v25); ; k = (_QWORD *)*k )
    {
      if ( k == (_QWORD *)((char *)IopGroupTable + v25) )
      {
        if ( v24 == (_WORD)v64 )
        {
          IopAllocateLegacyBootResources(0LL, 0);
          IopBootConfigsReserved = 1;
          IopAllocateBootResourcesRoutine = (__int64)IopAllocateBootResources;
        }
        ++v24;
        goto LABEL_41;
      }
      Handle = (HANDLE)k[4];
      v28 = (UNICODE_STRING *)k[3];
      Object = v28;
      v29 = *(_QWORD *)&v28[3].Length;
      *((_BYTE *)k + 47) = 1;
      *(_QWORD *)&DestinationString.Length = v29;
      if ( (int)IopGetDriverNameFromKeyNode(Handle, &Destination) < 0 )
      {
        *((_BYTE *)k + 46) = 1;
        goto LABEL_61;
      }
      if ( IopGetRegistryValue(Handle, L"Group", 0, &P) >= 0 )
      {
        v30 = P;
        if ( *((_DWORD *)P + 3) )
        {
          String1.Length = *((_WORD *)P + 6);
          String1.MaximumLength = String1.Length;
          String1.Buffer = (wchar_t *)((char *)P + *((unsigned int *)P + 2));
          v26 = PipLookupGroupName((const void **)&String1, 1);
        }
        ExFreePoolWithTag(v30, 0);
        v28 = (UNICODE_STRING *)Object;
      }
      v4 = 0LL;
      if ( !(unsigned int)PipCheckDependencies(Handle) )
      {
        goto LABEL_59;
      }
      v4 = (_QWORD *)k[2];
      Object = v4;
      if ( !v4 && !*((_BYTE *)k + 46) )
      {
        started = PnpInitializeBootStartDriver(
                    &Destination.Length,
                    v28 + 2,
                    *(_QWORD *)(*(_QWORD *)&DestinationString.Length + 56LL),
                    *(ULONG_PTR *)&DestinationString.Length,
                    0,
                    1,
                    (int)v57,
                    &Object);
        v4 = Object;
        *((_DWORD *)k + 10) = started;
        if ( !v4 )
        {
          goto LABEL_59;
        }
        ObfReferenceObjectWithTag(v4, 'tlfD');
      }
      if ( v4 )
      {
        if ( v26 )
        {
          ++*((_DWORD *)v26 + 7);
        }
        k[2] = v4;
        goto LABEL_60;
      }
LABEL_59:
      *((_BYTE *)k + 46) = 1;
LABEL_60:
      ExFreePoolWithTag(Destination.Buffer, 0);
      v26 = 0LL;
LABEL_61:
      if ( !*((_BYTE *)k + 46) )
      {
        PnpLockDeviceActionQueue();
        PipApplyFunctionToServiceInstances(
          v32,
          (UNICODE_STRING *)(v4[6] + 24LL),
          v33,
          v34,
          BugCheckParameter4,
          (__int64)v4,
          v57);
        PnpUnlockDeviceActionQueue();
        PnpWaitForEmptyDeviceActionQueue();
        PnpRequestDeviceAction(0LL, 7, 0, 0LL, 0LL, 0LL, 0LL);
      }
      if ( PnpWaitForEmptyDeviceEventQueue() < 0 )
      {
        HeadlessKernelAddLogEntry(0x12u, 0LL);
        LODWORD(IopInitFailCode) = 33;
        return 3221226621LL;
      }
    }
  }
  PnpNotifyEarlyLaunchStatusUpdate(2);
  PipUnloadEarlyLaunchDrivers((UNICODE_STRING *)a1);
  v35 = 0;
  PnPBootDriversLoaded = 1;
  PnpRequestDeviceAction(0LL, 0, 0, 0LL, 0LL, 0LL, 0LL);
  if ( !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x13u, 0LL);
    LODWORD(IopInitFailCode) = 34;
    return 3221226621LL;
  }
  if ( IopCallBootDriverReinitializationRoutines() && !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x14u, 0LL);
    LODWORD(IopInitFailCode) = 35;
    return 3221226621LL;
  }
  if ( (int)RamdiskInitialize(0, a1, (__int64)&v73) >= 0 )
  {
    if ( !PnpWaitForDevicesToStart() )
    {
      HeadlessKernelAddLogEntry(0x13u, 0LL);
      LODWORD(IopInitFailCode) = 36;
      return 3221226621LL;
    }
    result = RamdiskInitialize(1, a1, (__int64)&v73);
    if ( (int)result < 0 )
    {
      LODWORD(IopInitFailCode) = 46;
      return result;
    }
  }
  if ( (int)VhdInitialize(a1) >= 0 && !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x13u, 0LL);
    LODWORD(IopInitFailCode) = 37;
    return 3221226621LL;
  }
  if ( (int)CimfsInitialize(a1, 1) >= 0 && !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x13u, 0LL);
    LODWORD(IopInitFailCode) = 38;
    return 3221226621LL;
  }
  v36 = *(_QWORD *)(a1 + 240);
  LOBYTE(v59) = 0;
  if ( *(_DWORD *)(v36 + 3952) && ((int)CompositefsBootIsEnabled((bool *)&v59) < 0 || (_BYTE)v59) )
  {
    v37 = CompositefsSetBootInformation(a1);
    if ( v37 < 0 )
    {
      KeBugCheckEx(0x7Bu, 1uLL, v37, 0LL, 0LL);
    }
  }
  if ( !PnpWaitForDevicesToStart() )
  {
    HeadlessKernelAddLogEntry(0x13u, 0LL);
    LODWORD(IopInitFailCode) = 44;
    return 3221226621LL;
  }
  result = IopCreateArcNames(a1);
  if ( (int)result < 0 )
  {
    LODWORD(IopInitFailCode) = 39;
    return result;
  }
  PnpBootDeviceWait(a1, 1, (__int64)IopMarkBootPartition, 0LL);
  v38 = *(_QWORD *)(a1 + 240);
  PnPBootDriversInitialized = 1;
  if ( (*(_DWORD *)(v38 + 132) & 0x400) != 0 )
  {
    result = SbpStartLanman();
    if ( (int)result < 0
      || (result = SbpWaitForVmbus(), (int)result < 0)
      || (result = SbpAddTransportToInstance(), (int)result < 0) )
    {
      LODWORD(IopInitFailCode) = 40;
      return result;
    }
  }
  result = CimfsInitialize(a1, 0);
  if ( (int)result < 0 )
  {
    LODWORD(IopInitFailCode) = 41;
    return result;
  }
  VhdAutoAttachVirtualDisks();
  result = PipWaitCriticalDevices(a1);
  if ( (int)result < 0 )
  {
    LODWORD(IopInitFailCode) = 42;
    return result;
  }
  result = PiCreateDriverDataDirectoryRoot();
  if ( (int)result < 0 )
  {
    LODWORD(IopInitFailCode) = 43;
    return result;
  }
  pszDest[0] = 0;
  Index = PipHardwareConfigGetIndex(v39, (char *)&v62 + 4);
  if ( Index >= 0 )
  {
    LODWORD(v58) = HIDWORD(v62);
    Index = RtlStringCchPrintfExW(pszDest, 0x40uLL, 0LL, 0LL, 0x800u, L"%d", v58);
  }
  if ( IopGroupIndex )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v41 = (void **)((char *)IopGroupTable + 16 * v35);
        v42 = *v41;
        if ( *v41 != v41 )
        {
          break;
        }
        if ( ++v35 >= (unsigned int)IopGroupIndex )
        {
          goto LABEL_111;
        }
      }
      if ( *((void ***)v42 + 1) != v41 )
      {
        break;
      }
      v43 = *(void ***)v42;
      if ( *(void **)(*(_QWORD *)v42 + 8LL) != v42 )
      {
        break;
      }
      *v41 = v43;
      v43[1] = v41;
      v44 = *((_QWORD *)v42 + 2);
      if ( Index >= 0
        && !*((_BYTE *)v42 + 46)
        && !*(_QWORD *)(v44 + 8)
        && *(_QWORD *)(*(_QWORD *)(v44 + 48) + 8LL)
        && (*(_DWORD *)(v44 + 16) & 0x408) == 0
        && IopGetRegistryValue(*((HANDLE *)v42 + 4), L"Start", 0, &P) >= 0 )
      {
        v46 = P;
        if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
        {
          LODWORD(v62) = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( !(_DWORD)v62 )
          {
            LODWORD(v62) = 3;
            if ( (int)PiCreateDriverRedirectedStateKey((UNICODE_STRING *)(*(_QWORD *)(v44 + 48) + 24LL), v45, &v66) >= 0 )
            {
              v47 = v66;
            }
            else
            {
              v47 = (void *)*((_QWORD *)v42 + 4);
              v66 = v47;
            }
            if ( (int)PnpCtxRegCreateKey(
                        *(__int64 *)&PiPnpRtlCtx,
                        (__int64)v47,
                        L"StartOverride",
                        0,
                        2u,
                        0LL,
                        &v65,
                        0LL) >= 0 )
            {
              PnpCtxRegSetValue(v48, v65, pszDest, 4u, &v62, 4u);
              PnpCtxRegCloseKey(v49, v65);
              v65 = 0LL;
              if ( (byte_140EF02C3 & 2) != 0 )
              {
                v50 = (unsigned __int16 *)(*(_QWORD *)(v44 + 48) + 24LL);
                Object = 0LL;
                if ( (int)PnpUnicodeStringToWstr(&Object, 0LL, v50) >= 0 )
                {
                  v54 = Object;
                  if ( (byte_140EF02C3 & 2) != 0 )
                  {
                    McTemplateK0dzd_EtwWriteTransfer(v52, v51, v53, SHIDWORD(v62), (const wchar_t *)Object, v62);
                  }
                  PnpUnicodeStringToWstrFree(v54, (UNICODE_STRING *)(*(_QWORD *)(v44 + 48) + 24LL));
                }
              }
            }
            if ( v47 != *((void **)v42 + 4) )
            {
              ZwClose(v47);
              v66 = 0LL;
            }
          }
        }
        ExFreePoolWithTag(v46, 0);
      }
      if ( v44 )
      {
        ObfDereferenceObjectWithTag((PVOID)v44, 'tlfD');
      }
      if ( *((_BYTE *)v42 + 46) )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v42 + 3) + 48LL) + 104LL) |= 0x20000u;
      }
      ZwClose(*((HANDLE *)v42 + 4));
      ExFreePoolWithTag(v42, 0);
    }
LABEL_140:
    __fastfail(3u);
  }
LABEL_111:
  ExFreePoolWithTag(IopGroupTable, 0);
  PnpUnusedBootDriversCleanedUp = 1;
  PnpDiagnosticTrace(&KMPnPEvt_BootStart_Stop, 0, 0LL);
  return 0LL;
}
