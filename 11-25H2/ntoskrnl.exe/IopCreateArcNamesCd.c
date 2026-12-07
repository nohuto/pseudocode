/*
 * XREFs of IopCreateArcNamesCd
 * Callers:
 *     IopCreateArcNames
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IoBuildSynchronousFsdRequest
 *     IoCreateSymbolicLink
 *     IofCallDriver
 *     IoGetConfigurationInformation
 *     IoGetDeviceObjectPointer
 *     IopFetchConfigurationInformation
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfA
 */

__int64 __fastcall IopCreateArcNamesCd(__int64 a1)
{
  WCHAR **v1; // rdi
  unsigned int v2; // r13d
  PCONFIGURATION_INFORMATION ConfigurationInformation; // rax
  unsigned int CdRomCount; // r15d
  unsigned int v6; // eax
  WCHAR *v7; // rcx
  PZZWSTR v8; // rbx
  unsigned int v9; // esi
  const WCHAR *v10; // r12
  __int64 v11; // r10
  unsigned __int8 *v12; // rax
  __int64 v13; // r9
  WCHAR *v14; // r11
  int v15; // r8d
  int v16; // edx
  char *Pool2; // rdi
  LONG LockNV; // eax
  LONG v19; // r14d
  bool v20; // cc
  int v21; // esi
  __int64 v22; // rax
  NTSTATUS DeviceObjectPointer; // esi
  struct _DEVICE_OBJECT *v24; // r14
  IRP *v25; // rax
  IRP *v26; // rax
  NTSTATUS Status; // eax
  unsigned __int64 v28; // rax
  __m128i v29; // xmm1
  __m128i v30; // xmm0
  __m128i v31; // xmm0
  __m128i v32; // xmm1
  int v33; // ecx
  struct _KEVENT Object; // [rsp+58h] [rbp-B0h] BYREF
  struct _LIST_ENTRY **p_Blink; // [rsp+70h] [rbp-98h]
  PZZWSTR DestinationString[3]; // [rsp+78h] [rbp-90h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-70h] BYREF
  STRING SourceString; // [rsp+A0h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-58h] BYREF
  LARGE_INTEGER StartingOffset[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h]
  UNICODE_STRING SymbolicLinkName; // [rsp+E0h] [rbp-28h] BYREF
  STRING v45; // [rsp+F0h] [rbp-18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+100h] [rbp-8h] BYREF
  int v47; // [rsp+108h] [rbp+0h]
  char pszDest[128]; // [rsp+118h] [rbp+10h] BYREF
  char v49[128]; // [rsp+198h] [rbp+90h] BYREF

  v1 = *(WCHAR ***)(a1 + 232);
  v43 = a1;
  v2 = 0;
  SourceString = 0LL;
  DeviceObject = 0LL;
  FileObject = 0LL;
  v45 = 0LL;
  p_Blink = 0LL;
  SymbolicLinkName = 0LL;
  Object.Header.LockNV = 0;
  IoStatusBlock = 0LL;
  Object.Header.WaitListHead = 0LL;
  ConfigurationInformation = IoGetConfigurationInformation();
  memset(DestinationString, 0, sizeof(DestinationString));
  CdRomCount = ConfigurationInformation->CdRomCount;
  Timeout.QuadPart = 0LL;
  v47 = 0;
  *(GUID *)&StartingOffset[0].LowPart = GUID_DEVINTERFACE_CDROM;
  v6 = IopFetchConfigurationInformation(DestinationString, (GUID *)StartingOffset, CdRomCount, (unsigned int *)&Object);
  v7 = *v1;
  v8 = DestinationString[0];
  v9 = v6 >> 31;
  v10 = DestinationString[0];
  if ( *v1 == (WCHAR *)v1 )
  {
    goto LABEL_48;
  }
  v11 = *(_QWORD *)(a1 + 184);
  do
  {
    v12 = (unsigned __int8 *)*((_QWORD *)v7 + 3);
    v13 = v11 - (_QWORD)v12;
    DestinationString[0] = v7;
    v14 = v7;
    do
    {
      v15 = v12[v13];
      v16 = *v12 - v15;
      if ( v16 )
      {
        break;
      }
      ++v12;
    }
    while ( v15 );
    if ( !v16 )
    {
      break;
    }
    v7 = *(WCHAR **)v7;
    v14 = 0LL;
    DestinationString[0] = 0LL;
  }
  while ( v7 != (WCHAR *)v1 );
  if ( !v14 )
  {
    goto LABEL_48;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x800uLL, '  oI');
  if ( !Pool2 )
  {
    goto LABEL_48;
  }
  LockNV = Object.Header.LockNV;
  v19 = 0;
  v20 = Object.Header.LockNV <= CdRomCount;
  Object.Header.LockNV = 0;
  if ( !v20 )
  {
    CdRomCount = LockNV;
  }
  if ( (_BYTE)v9 && !LockNV )
  {
    CdRomCount += 5;
  }
  v21 = 0;
  while ( 1 )
  {
    if ( v2 >= CdRomCount )
    {
      goto LABEL_47;
    }
    if ( v10 && *v10 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], v10);
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v10[v22] );
      v10 += v22 + 1;
      DeviceObjectPointer = IoGetDeviceObjectPointer(
                              (PUNICODE_STRING)&DestinationString[1],
                              0x80u,
                              &FileObject,
                              &DeviceObject);
      if ( DeviceObjectPointer < 0 )
      {
        goto LABEL_40;
      }
      v24 = DeviceObject;
      v25 = IoBuildDeviceIoControlRequest(
              0x2D1080u,
              DeviceObject,
              0LL,
              0,
              &Timeout,
              0xCu,
              0,
              (PKEVENT)&Object.Header.WaitListHead,
              &IoStatusBlock);
      if ( !v25 )
      {
        goto LABEL_54;
      }
      LOWORD(Object.Header.WaitListHead.Flink) = 0;
      p_Blink = &Object.Header.WaitListHead.Blink;
      BYTE2(Object.Header.WaitListHead.Flink) = 6;
      Object.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&Object.Header.WaitListHead.Blink;
      HIDWORD(Object.Header.WaitListHead.Flink) = 0;
      DeviceObjectPointer = IofCallDriver(v24, v25);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object.Header.WaitListHead, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( DeviceObjectPointer < 0
        || (RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\CdRom%d", Timeout.HighPart),
            RtlInitAnsiString(&SourceString, pszDest),
            DeviceObjectPointer = RtlAnsiStringToUnicodeString(
                                    (PUNICODE_STRING)&DestinationString[1],
                                    &SourceString,
                                    1u),
            DeviceObjectPointer < 0) )
      {
LABEL_40:
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
        goto LABEL_42;
      }
      v21 = 0;
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 0x80uLL, "\\Device\\CdRom%d", v19);
      Object.Header.LockNV = v19 + 1;
      RtlInitAnsiString(&SourceString, pszDest);
      if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)&DestinationString[1], &SourceString, 1u) < 0 )
      {
LABEL_54:
        if ( v8 )
        {
          ExFreePoolWithTag(v8, 0);
        }
        DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
LABEL_42:
        ExFreePoolWithTag(Pool2, 0);
        return (unsigned int)DeviceObjectPointer;
      }
      if ( IoGetDeviceObjectPointer((PUNICODE_STRING)&DestinationString[1], 0x80u, &FileObject, &DeviceObject) < 0 )
      {
        goto LABEL_46;
      }
      v24 = DeviceObject;
    }
    StartingOffset[0].QuadPart = 0x8000LL;
    v26 = IoBuildSynchronousFsdRequest(
            3u,
            v24,
            Pool2,
            0x800u,
            StartingOffset,
            (PKEVENT)&Object.Header.WaitListHead,
            &IoStatusBlock);
    if ( v26 )
    {
      LOWORD(Object.Header.WaitListHead.Flink) = 0;
      HIDWORD(Object.Header.WaitListHead.Flink) = 0;
      p_Blink = &Object.Header.WaitListHead.Blink;
      Object.Header.WaitListHead.Blink = (struct _LIST_ENTRY *)&Object.Header.WaitListHead.Blink;
      BYTE2(Object.Header.WaitListHead.Flink) = 6;
      Status = IofCallDriver(v24, v26);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object.Header.WaitListHead, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v28 = 0LL;
        v29 = 0LL;
        do
        {
          v30 = _mm_loadu_si128((const __m128i *)&Pool2[4 * v28]);
          v28 += 4LL;
          v31 = _mm_add_epi32(v30, v29);
          v29 = v31;
        }
        while ( v28 < 0x200 );
        v32 = _mm_add_epi32(v31, _mm_srli_si128(v31, 8));
        v21 = _mm_cvtsi128_si32(_mm_add_epi32(v32, _mm_srli_si128(v32, 4)));
      }
    }
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    v33 = v21 + *((_DWORD *)DestinationString[0] + 8);
    v21 = 0;
    if ( !v33 )
    {
      break;
    }
    RtlFreeAnsiString((PUNICODE_STRING)&DestinationString[1]);
    v19 = Object.Header.LockNV;
    ++v2;
  }
  RtlStringCchPrintfA(v49, 0x80uLL, "\\ArcName\\%s", *(const char **)(v43 + 184));
  RtlInitAnsiString(&v45, v49);
  DeviceObjectPointer = RtlAnsiStringToUnicodeString(&SymbolicLinkName, &v45, 1u);
  if ( DeviceObjectPointer < 0 )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    RtlFreeAnsiString((PUNICODE_STRING)&DestinationString[1]);
    return (unsigned int)DeviceObjectPointer;
  }
  IoCreateSymbolicLink(&SymbolicLinkName, (PUNICODE_STRING)&DestinationString[1]);
  RtlFreeAnsiString(&SymbolicLinkName);
LABEL_46:
  RtlFreeAnsiString((PUNICODE_STRING)&DestinationString[1]);
LABEL_47:
  ExFreePoolWithTag(Pool2, 0);
LABEL_48:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return 0LL;
}
