/*
 * XREFs of IopLoadDriver
 * Callers:
 *     IopInitializeSystemDrivers
 *     IopLoadUnloadDriver
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     __security_check_cookie
 *     CmBootLastKnownGood
 *     DbgPrint
 *     EtwEventEnabled
 *     EtwTiLogDriverObjectLoad
 *     EtwWrite
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     HeadlessKernelAddLogEntry
 *     IopBootLog
 *     IopBuildFullDriverPath
 *     IopCheckIfNotNativeDriver
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopLogBlockedDriverEvent
 *     IopReadyDeviceObjects
 *     IopResurrectDriver
 *     IopSafebootDriverLoad
 *     KeBugCheckEx
 *     KseShimDriverIoCallbacks
 *     memmove
 *     memset_0
 *     MmFreeDriverInitialization
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     NtQueryKey
 *     NtQueryObject
 *     NtQueryValueKey
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObMakeTemporaryObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PnpCallDriverEntry
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpDriverLoadingFailed
 *     PnpPrepareDriverLoading
 *     PsGetCurrentSilo
 *     RtlImageNtHeader
 *     RtlInitUnicodeString
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall IopLoadDriver(HANDLE KeyHandle, char a2, unsigned __int8 a3, int *a4)
{
  unsigned __int16 *Pool2; // r13
  int v7; // r12d
  int v8; // esi
  NTSTATUS v9; // eax
  int DriverNameFromKeyNode; // ebx
  wchar_t *v11; // rax
  wchar_t *v12; // rdi
  unsigned int v13; // ebx
  size_t v14; // r8
  wchar_t *v15; // rax
  int v16; // eax
  struct _OBJECT_TYPE *v17; // rbx
  _EJOB *CurrentSilo; // rax
  unsigned int v19; // ecx
  unsigned __int16 v20; // ax
  PIMAGE_NT_HEADERS v22; // rax
  _QWORD *v23; // rbx
  int v24; // ecx
  __int64 v25; // rax
  char *v26; // rsi
  PVOID v27; // rcx
  PIMAGE_NT_HEADERS v28; // rdx
  char *v29; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v31; // eax
  PVOID v32; // rdi
  PVOID v33; // rax
  PVOID v34; // r14
  wchar_t *Buffer; // rsi
  int v36; // edx
  int v37; // r8d
  unsigned int v38; // ecx
  __int64 v39; // rax
  size_t MaximumLength; // rbx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rdx
  PVOID v44; // rdi
  int ResultLength; // [rsp+20h] [rbp-E0h]
  __int16 v46; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v48; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  ULONG Length; // [rsp+78h] [rbp-88h] BYREF
  int v51; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v53; // [rsp+90h] [rbp-70h] BYREF
  ULONG ReturnLength[2]; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING Destination; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-48h] BYREF
  PVOID BaseOfImage; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  int *v59; // [rsp+E0h] [rbp-20h]
  _DWORD v60[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v61; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING *p_Destination; // [rsp+F8h] [rbp-8h]
  int v63; // [rsp+100h] [rbp+0h]
  int v64; // [rsp+104h] [rbp+4h]
  __int128 v65; // [rsp+108h] [rbp+8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+120h] [rbp+20h] BYREF
  wchar_t *v67; // [rsp+130h] [rbp+30h]
  int v68; // [rsp+138h] [rbp+38h]
  int v69; // [rsp+13Ch] [rbp+3Ch]
  ULONG *v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  ULONG *v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  wchar_t *v74; // [rsp+160h] [rbp+60h]
  int v75; // [rsp+168h] [rbp+68h]
  int v76; // [rsp+16Ch] [rbp+6Ch]
  int *v77; // [rsp+170h] [rbp+70h]
  __int64 v78; // [rsp+178h] [rbp+78h]

  v59 = a4;
  Length = 0;
  v60[1] = 0;
  v64 = 0;
  Object = 0LL;
  *(_QWORD *)ReturnLength = 0LL;
  BaseOfImage = 0LL;
  Pool2 = 0LL;
  Handle = 0LL;
  DestinationString = 0LL;
  v7 = 0;
  *a4 = 0;
  v53 = 0LL;
  v51 = 0;
  Source = 0LL;
  LOBYTE(v46) = 0;
  Destination = 0LL;
  v8 = a3;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v53, 0LL);
  RtlInitUnicodeString(&Source, 0LL);
  RtlInitUnicodeString(&Destination, 0LL);
  v9 = NtQueryKey(KeyHandle, KeyBasicInformation, 0LL, 0, &Length);
  if ( v9 != STATUS_BUFFER_OVERFLOW && v9 != STATUS_BUFFER_TOO_SMALL )
  {
    DriverNameFromKeyNode = -1073741472;
    goto LABEL_60;
  }
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, Length, 'eKoI');
  if ( !Pool2 )
  {
    goto LABEL_79;
  }
  DriverNameFromKeyNode = NtQueryKey(KeyHandle, KeyBasicInformation, Pool2, Length, &Length);
  if ( DriverNameFromKeyNode < 0 )
  {
    goto LABEL_59;
  }
  v11 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)Pool2 + 3) + 2LL, '1NoI');
  v53.Buffer = v11;
  v12 = v11;
  if ( !v11 )
  {
    goto LABEL_79;
  }
  v14 = *((unsigned int *)Pool2 + 3);
  v53.Length = Pool2[6];
  v13 = v53.Length;
  v53.MaximumLength = v53.Length + 2;
  memmove(v11, Pool2 + 8, v14);
  v12[(unsigned __int64)v13 >> 1] = 0;
  DriverNameFromKeyNode = IopBuildFullDriverPath(&v53, KeyHandle, &DestinationString);
  if ( DriverNameFromKeyNode < 0 )
  {
    goto LABEL_59;
  }
  v15 = wcsrchr(DestinationString.Buffer, 0x5Cu);
  if ( v15 )
  {
    Source.Buffer = v15 + 1;
    RtlInitUnicodeString(&Source, v15 + 1);
  }
  else
  {
    Source.Buffer = DestinationString.Buffer;
    Source.Length = DestinationString.Length;
    Source.MaximumLength = DestinationString.MaximumLength;
  }
  HeadlessKernelAddLogEntry(1u, &Source.Length);
  PnpDiagnosticTraceObject(&KMPnPEvt_DriverLoad_Start, &v53.Length);
  if ( a2 )
  {
    if ( InitSafeBootMode )
    {
      v48 = 0;
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, L"Group");
      memset_0(&UserData, 0, 0x4CuLL);
      if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &UserData, 0x4Cu, &v48) < 0
        || (ValueName.Length = LOWORD(UserData.Size) - 2,
            ValueName.MaximumLength = LOWORD(UserData.Size) - 2,
            ValueName.Buffer = (wchar_t *)&UserData.Reserved,
            !IopSafebootDriverLoad(&ValueName, 0LL)) )
      {
        if ( !IopSafebootDriverLoad(&Source, 0LL) )
        {
          IopBootLog(&Source, 0);
          DbgPrint("SAFEBOOT: skipping device = %wZ(%wZ)\n", &Source, &ValueName);
          HeadlessKernelAddLogEntry(2u, 0LL);
          ObCloseHandle(KeyHandle, 0);
          return 3221226335LL;
        }
      }
    }
  }
  DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(KeyHandle, &Destination);
  if ( DriverNameFromKeyNode < 0 )
  {
    goto LABEL_59;
  }
  v60[0] = 48;
  v61 = 0LL;
  p_Destination = &Destination;
  v63 = IopCaseInsensitive != 0 ? 592 : 528;
  v65 = 0LL;
  ExAcquireResourceExclusiveLite(&IopDriverLoadResource, 1u);
  v16 = MmLoadSystemImageEx(&DestinationString, 0LL, 0LL, 0LL, 0, (__int64 *)&Object, &BaseOfImage);
  DriverNameFromKeyNode = v16;
  if ( v16 >= 0 )
  {
    v22 = RtlImageNtHeader(BaseOfImage);
    v7 = v22->OptionalHeader.MinorImageVersion | (v22->OptionalHeader.MajorImageVersion << 16);
    DriverNameFromKeyNode = PnpPrepareDriverLoading(&v53, KeyHandle, BaseOfImage, v8, &v51, (bool *)&v46);
    if ( DriverNameFromKeyNode < 0
      || (DriverNameFromKeyNode = ObCreateObjectEx(
                                    KeGetCurrentThread()->PreviousMode,
                                    IoDriverObjectType,
                                    (__int64)v60,
                                    0,
                                    ResultLength,
                                    424,
                                    0,
                                    0,
                                    ReturnLength,
                                    0LL),
          DriverNameFromKeyNode < 0) )
    {
      MmUnloadSystemImage((unsigned int *)Object);
LABEL_70:
      ExReleaseResourceLite(&IopDriverLoadResource);
LABEL_71:
      IopBootLog(&DestinationString, 0);
      goto LABEL_59;
    }
    v23 = *(_QWORD **)ReturnLength;
    memset_0(*(void **)ReturnLength, 0, 0x1A8uLL);
    v24 = 0;
    v23[6] = v23 + 42;
    v23[42] = v23;
    v25 = 0LL;
    do
    {
      v23[v25 + 14] = IopInvalidDeviceRequest;
      v25 = (unsigned int)(v24 + 1);
      v24 = v25;
    }
    while ( (unsigned int)v25 <= 0x1B );
    v26 = (char *)BaseOfImage;
    v27 = BaseOfImage;
    ReturnLength[0] = v25;
    *(_DWORD *)v23 = 22020100;
    v28 = RtlImageNtHeader(v27);
    v29 = &v26[v28->OptionalHeader.AddressOfEntryPoint];
    v7 = v28->OptionalHeader.MinorImageVersion | (v28->OptionalHeader.MajorImageVersion << 16);
    if ( !_bittest16((const signed __int16 *)&v28->OptionalHeader.DllCharacteristics, 0xDu) )
    {
      *((_DWORD *)v23 + 4) |= 2u;
    }
    v23[11] = v29;
    v23[5] = Object;
    v23[3] = v26;
    *((_DWORD *)v23 + 8) = v28->OptionalHeader.SizeOfImage;
    DriverNameFromKeyNode = ObInsertObjectEx(v23, 0LL, 1, 0, 0, 0LL, (__int64)&Handle);
    ExReleaseResourceLite(&IopDriverLoadResource);
    if ( DriverNameFromKeyNode < 0 )
    {
      goto LABEL_71;
    }
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v31 = ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, PreviousMode, &Object, 0LL);
    if ( v31 )
    {
      KeBugCheckEx(0x11Fu, (ULONG_PTR)Handle, v31, (ULONG_PTR)Object, 0LL);
    }
    ZwClose(Handle);
    v32 = Object;
    *((_QWORD *)Object + 9) = &CmRegistryMachineHardwareDescriptionSystemName;
    v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Destination.MaximumLength, '1NoI');
    *((_QWORD *)v32 + 8) = v33;
    if ( v33 )
    {
      *((_WORD *)v32 + 29) = Destination.MaximumLength;
      *((_WORD *)v32 + 28) = Destination.Length;
      memmove(*((void **)v32 + 8), Destination.Buffer, Destination.MaximumLength);
    }
    v34 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, '  oI');
    if ( v34 )
    {
      DriverNameFromKeyNode = NtQueryObject(KeyHandle, ObjectNameInformation, v34, 0x1000u, ReturnLength);
      if ( DriverNameFromKeyNode < 0 )
      {
        ObMakeTemporaryObject(v32);
        ObfDereferenceObject(v32);
        ExFreePoolWithTag(v34, 0);
      }
      else
      {
        Buffer = v53.Buffer;
        if ( v53.Buffer )
        {
          MaximumLength = v53.MaximumLength;
          *(_QWORD *)(*((_QWORD *)v32 + 6) + 32LL) = ExAllocatePool2(POOL_FLAG_NON_PAGED, v53.MaximumLength, '1NoI');
          v41 = *((_QWORD *)v32 + 6);
          if ( *(_QWORD *)(v41 + 32) )
          {
            *(_WORD *)(v41 + 26) = MaximumLength;
            *(_WORD *)(*((_QWORD *)v32 + 6) + 24LL) = v53.Length;
            memmove(*(void **)(*((_QWORD *)v32 + 6) + 32LL), Buffer, MaximumLength);
          }
        }
        if ( (v51 & 1) != 0 )
        {
          *((_DWORD *)v32 + 4) |= 0x100u;
        }
        if ( (_BYTE)v46 )
        {
          *((_DWORD *)v32 + 4) |= 0x1000u;
        }
        PnpDiagnosticTraceObject(&KMPnPEvt_DriverInit_Start, (unsigned __int16 *)v34);
        VfDifCaptureDriverEntry((__int64)v32);
        DriverNameFromKeyNode = PnpCallDriverEntry((__int64)v32, (__int64)v34);
        if ( DriverNameFromKeyNode >= 0 )
        {
          VfDifCaptureIoCallbacks((__int64)v32);
          KseShimDriverIoCallbacks((__int64 *)v32, v42, (const void **)&DestinationString);
        }
        PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_DriverInit_Stop, (unsigned __int16 *)v34, DriverNameFromKeyNode);
        v36 = 0;
        v37 = 0;
        v38 = 0;
        *v59 = DriverNameFromKeyNode;
        if ( DriverNameFromKeyNode < 0 )
        {
          DriverNameFromKeyNode = -1073740955;
        }
        v39 = 0LL;
        do
        {
          if ( !*((_QWORD *)v32 + v39 + 14) )
          {
            v36 = v37;
            *((_QWORD *)v32 + v38 + 14) = IopInvalidDeviceRequest;
          }
          v39 = (unsigned int)(v36 + 1);
          v38 = v39;
          ++v36;
          v37 = v39;
        }
        while ( (unsigned int)v39 <= 0x1B );
        ExFreePoolWithTag(v34, 0);
        if ( DriverNameFromKeyNode >= 0 )
        {
          IopBootLog(&DestinationString, 1);
          MmFreeDriverInitialization(*((_QWORD *)v32 + 5));
        }
        ObMakeTemporaryObject(v32);
        ObfDereferenceObject(v32);
      }
      goto LABEL_59;
    }
    ObMakeTemporaryObject(v32);
    ObfDereferenceObject(v32);
LABEL_79:
    DriverNameFromKeyNode = -1073741670;
    goto LABEL_60;
  }
  if ( v16 == -1073741554 )
  {
    v17 = IoDriverObjectType;
    CurrentSilo = PsGetCurrentSilo();
    DriverNameFromKeyNode = ObOpenObjectByNameEx((__int64)v60, v17, 0, 0LL, 0, 0LL, CurrentSilo, &Handle);
    if ( DriverNameFromKeyNode < 0 )
    {
      ExReleaseResourceLite(&IopDriverLoadResource);
      IopBootLog(&DestinationString, 0);
      if ( DriverNameFromKeyNode == -1073741772 )
      {
        DriverNameFromKeyNode = -1073740914;
      }
      goto LABEL_59;
    }
    Object = 0LL;
    DriverNameFromKeyNode = ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, 0, &Object, 0LL);
    ZwClose(Handle);
    if ( DriverNameFromKeyNode >= 0 )
    {
      DriverNameFromKeyNode = IopResurrectDriver((__int64)Object);
      ObfDereferenceObject(Object);
      goto LABEL_15;
    }
    goto LABEL_70;
  }
  if ( IopCheckIfNotNativeDriver(v16, &DestinationString) )
  {
    DriverNameFromKeyNode = ((_BYTE)v8 != 0) - 1073740949;
    IopLogBlockedDriverEvent(&DestinationString, v43, DriverNameFromKeyNode);
  }
LABEL_15:
  ExReleaseResourceLite(&IopDriverLoadResource);
  IopBootLog(&DestinationString, 0);
  if ( DriverNameFromKeyNode >= 0 )
  {
LABEL_16:
    v19 = 2;
    goto LABEL_17;
  }
LABEL_59:
  if ( DriverNameFromKeyNode == -1073741554 )
  {
    goto LABEL_16;
  }
LABEL_60:
  v19 = 3;
LABEL_17:
  HeadlessKernelAddLogEntry(v19, 0LL);
  if ( DriverNameFromKeyNode < 0 && DriverNameFromKeyNode != -1073741218 && DriverNameFromKeyNode != -1073740948 )
  {
    Object = 0LL;
    if ( DriverNameFromKeyNode != -1073741554 )
    {
      PnpDriverLoadingFailed(KeyHandle, 0LL);
      if ( DriverNameFromKeyNode != -1073740955 && IopGetRegistryValue(KeyHandle, L"ErrorControl", 0, &Object) >= 0 )
      {
        v44 = Object;
        if ( *((_DWORD *)Object + 3) )
        {
          CmBootLastKnownGood(
            *(_DWORD *)((char *)Object + *((unsigned int *)Object + 2)),
            (unsigned __int64)&Destination & -(__int64)(Destination.Buffer != 0LL),
            (unsigned __int64)&DestinationString & -(__int64)(DestinationString.Buffer != 0LL),
            DriverNameFromKeyNode);
        }
        ExFreePoolWithTag(v44, 0);
      }
    }
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v53.Buffer )
  {
    v46 = v53.Length >> 1;
    UserData.Ptr = (ULONGLONG)&v46;
    v68 = v53.Length;
    v70 = ReturnLength;
    v51 = v7;
    ReturnLength[0] = DriverNameFromKeyNode;
    *(_QWORD *)&UserData.Size = 2LL;
    v67 = v53.Buffer;
    v69 = 0;
    v71 = 4LL;
    if ( Destination.Buffer )
    {
      v20 = Destination.Length >> 1;
    }
    else
    {
      v20 = 0;
    }
    LOWORD(v48) = v20;
    v74 = Destination.Buffer;
    v75 = 2 * v20;
    v77 = &v51;
    v72 = &v48;
    v73 = 2LL;
    v76 = 0;
    v78 = 4LL;
    if ( PnpEtwHandle && EtwEventEnabled(PnpEtwHandle, &KMPnPEvt_DriverLoad_Stop) )
    {
      EtwWrite(PnpEtwHandle, &KMPnPEvt_DriverLoad_Stop, 0LL, 6u, &UserData);
    }
    ExFreePoolWithTag(v53.Buffer, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  ObCloseHandle(KeyHandle, 0);
  return (unsigned int)DriverNameFromKeyNode;
}
