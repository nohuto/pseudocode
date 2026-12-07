/*
 * XREFs of EfsInitialization
 * Callers:
 *     NtfsLoadAddOns
 * Callees:
 *     EfsInitAes
 *     EfsInitDes
 *     EfsInitFekProtection
 *     EfsInitFips
 *     EfsInitXtsAes
 *     EfsRpcInit
 *     EfsRpcUnInit
 *     memset
 *     NtOfsRegisterCallBacks
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EfsInitialization()
{
  _DWORD *Pool2; // rbx
  int v1; // ecx
  int inited; // ebx
  NTSTATUS v3; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+10h] BYREF
  HANDLE ThreadHandle; // [rsp+E0h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v6 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ResultLength = 0;
  v7 = 0LL;
  IoStatusBlock = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140096288, 0LL, 0LL);
  TlgRegisterAggregateProviderEx((char *)&dword_140096250, 0LL);
  stru_140096460.Owner = 0LL;
  stru_140096460.Count = 1;
  stru_140096460.Contention = 0;
  KeInitializeEvent(&stru_140096460.Event, SynchronizationEvent, 0);
  TlgRegisterAggregateProviderEx((char *)&dword_1400962F8, (__int64)EEL_EtwEventHandler);
  memset(&EfsData, 0, 0x4C0uLL);
  dword_140097C04 = 50000000;
  stru_140098018.Count = 1;
  stru_140098018.Owner = 0LL;
  stru_140098018.Contention = 0;
  KeInitializeEvent(&stru_140098018.Event, SynchronizationEvent, 0);
  stru_140098070.Count = 1;
  stru_140098070.Owner = 0LL;
  stru_140098070.Contention = 0;
  KeInitializeEvent(&stru_140098070.Event, SynchronizationEvent, 0);
  qword_140098050 = 0LL;
  dword_140098058 = 0;
  qword_140098060 = 0LL;
  dword_140098068 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'msfE');
    if ( Pool2 )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0
        && Pool2[3] )
      {
        byte_140097F65 = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength) >= 0 )
      {
        v1 = Pool2[3];
        if ( (unsigned int)(v1 - 2) <= 0x1C )
        {
          dword_140097C04 = 10000000 * v1;
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 79695364;
  byte_140097F64 = 0;
  dword_140097F68 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_140097D98.Count = 1;
  qword_140097D48 = (__int64)&qword_140097D40;
  qword_140097D40 = (__int64)&qword_140097D40;
  stru_140097D98.Owner = 0LL;
  qword_140097D90 = (__int64)&qword_140097D88;
  qword_140097D88 = (__int64)&qword_140097D88;
  stru_140097D98.Contention = 0;
  KeInitializeEvent(&stru_140097D98.Event, SynchronizationEvent, 0);
  stru_140097D50.Count = 1;
  stru_140097D50.Owner = 0LL;
  stru_140097D50.Contention = 0;
  KeInitializeEvent(&stru_140097D50.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 'nocE', 5u);
  ExInitializePagedLookasideList(&stru_140097CC0, 0LL, 0LL, 0x200u, 0x40uLL, 'hcoE', 5u);
  ExInitializePagedLookasideList(&stru_140097E00, 0LL, 0LL, 0x200u, 0x20uLL, 'msfE', 3u);
  ExInitializeNPagedLookasideList(&stru_140097E80, 0LL, 0LL, 0x200u, 0x80uLL, 'msfE', 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(
             &FileHandle,
             0x100001u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitAes(&qword_140097F00, &dword_140097F08, &NumberOfBytes);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitXtsAes(&qword_140097F10, (UCHAR *)&dword_140097F18);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitDes(&qword_140097F40, &dword_140097F48, &qword_140097F50, &dword_140097F58);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  inited = EfsInitFekProtection();
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  EfsInitFips();
  RtlInitUnicodeString(&v7, L"\\EFSInitEvent");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &v7;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwCreateEvent(&Handle, 2u, &ObjectAttributes, NotificationEvent, 0);
  inited = v3;
  if ( v3 < 0 )
  {
    if ( v3 != STATUS_OBJECT_NAME_COLLISION )
    {
      goto LABEL_24;
    }
    inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
  }
  inited = EfsRpcInit();
  if ( inited >= 0 )
  {
    ThreadHandle = 0LL;
    if ( PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, EfspCheckEfsPolicy, 0LL) >= 0 )
    {
      ZwClose(ThreadHandle);
    }
    byte_140097F64 = 1;
  }
  else
  {
LABEL_24:
    EfsRpcUnInit();
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    if ( qword_140097F00 )
    {
      BCryptCloseAlgorithmProvider(qword_140097F00, 0);
    }
    if ( qword_140097F10 )
    {
      BCryptCloseAlgorithmProvider(qword_140097F10, 0);
    }
    if ( qword_140097F40 )
    {
      BCryptCloseAlgorithmProvider(qword_140097F40, 0);
    }
    if ( qword_140097F50 )
    {
      BCryptCloseAlgorithmProvider(qword_140097F50, 0);
    }
    if ( FileHandle )
    {
      NtClose(FileHandle);
    }
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_140097CC0);
    ExDeletePagedLookasideList(&stru_140097E00);
    ExDeleteNPagedLookasideList(&stru_140097E80);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  return (unsigned int)inited;
}
