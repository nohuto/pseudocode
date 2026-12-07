/*
 * XREFs of BapdpProcessVsmKeyBlobs
 * Callers:
 *     BootApplicationPersistentDataProcess
 *     Phase1InitializationIoReady
 * Callees:
 *     BapdGetISRegistryKey
 *     BapdpQueryData
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1855570234__private_IsEnabledDeviceUsageNoInline
 *     Feature_3379165498__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlIsStateSeparationEnabled
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 *     ZwClose
 *     ZwCreateFile
 *     ZwDeleteValueKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 *     ZwWriteFile
 */

void __fastcall BapdpProcessVsmKeyBlobs(int a1)
{
  ULONG *Data; // rbx
  WCHAR *Pool2; // rdi
  unsigned int v3; // r15d
  int v4; // r13d
  __int64 *v5; // rsi
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // eax
  NTSTRSAFE_PCWSTR *v9; // r12
  __int64 *v10; // r13
  int v11; // eax
  NTSTATUS v12; // eax
  BOOLEAN IsStateSeparationEnabled; // al
  const wchar_t *v14; // r8
  char v15; // r11
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-19h] BYREF
  SIZE_T NumberOfBytes; // [rsp+118h] [rbp+6Fh] BYREF
  unsigned int v22; // [rsp+120h] [rbp+77h]
  HANDLE Handle; // [rsp+128h] [rbp+7Fh] BYREF

  LODWORD(NumberOfBytes) = 0;
  Handle = 0LL;
  Data = 0LL;
  FileHandle = 0LL;
  Pool2 = 0LL;
  IoStatusBlock = 0LL;
  v3 = 0;
  v4 = a1;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  if ( (unsigned int)Feature_3379165498__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = VsmKeyBlobsBothArb;
    v6 = 7;
  }
  else if ( (unsigned int)Feature_3379165498__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = VsmKeyBlobsDrtmArbOnly;
    v6 = 4;
  }
  else if ( (unsigned int)Feature_1855570234__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = VsmKeyBlobsSrtmArbOnly;
    v6 = 6;
  }
  else
  {
    v5 = VsmKeyBlobsNeitherArb;
    v6 = 3;
  }
  if ( (int)BapdGetISRegistryKey(&Handle) < 0 )
  {
    goto LABEL_22;
  }
  v8 = 0;
  v22 = 0;
  v9 = (NTSTRSAFE_PCWSTR *)(v5 + 3);
  while ( 1 )
  {
    if ( Data )
    {
      ExFreePoolWithTag(Data, 0);
      v8 = v22;
      Data = 0LL;
    }
    if ( !v4 )
    {
      LODWORD(NumberOfBytes) = 0;
      v10 = &v5[4 * v8];
      v11 = BapdpQueryData(v7, v10, 0, 0LL, (unsigned int *)&NumberOfBytes, 0LL);
      if ( v11 == -1073741789 )
      {
        Data = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
        if ( !Data )
        {
LABEL_16:
          v4 = a1;
          goto LABEL_17;
        }
      }
      else if ( v11 < 0 )
      {
        goto LABEL_16;
      }
      if ( (int)BapdpQueryData(v7, v10, 0, Data, (unsigned int *)&NumberOfBytes, 0LL) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, *(v9 - 1));
        ZwSetValueKey(Handle, &DestinationString, 0, 3u, Data, NumberOfBytes);
      }
      goto LABEL_16;
    }
    if ( (unsigned int)Feature_3379165498__private_IsEnabledDeviceUsageNoInline() && !**v9 )
    {
      goto LABEL_17;
    }
    LODWORD(NumberOfBytes) = 0;
    RtlInitUnicodeString(&DestinationString, *(v9 - 1));
    v12 = ZwQueryValueKey(Handle, &DestinationString, KeyValuePartialInformation, 0LL, 0, (PULONG)&NumberOfBytes);
    if ( v12 == STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( v12 >= 0 )
    {
      goto LABEL_34;
    }
LABEL_17:
    v9 += 4;
    v8 = v22 + 1;
    v22 = v8;
    if ( v8 >= v6 )
    {
      goto LABEL_18;
    }
  }
  Data = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'dPaB');
  if ( !Data )
  {
    goto LABEL_17;
  }
LABEL_34:
  if ( ZwQueryValueKey(
         Handle,
         &DestinationString,
         KeyValuePartialInformation,
         Data,
         NumberOfBytes,
         (PULONG)&NumberOfBytes) < 0 )
  {
    goto LABEL_17;
  }
  ZwDeleteValueKey(Handle, &DestinationString);
  if ( Pool2 )
  {
    Pool2[v3] = 0;
    goto LABEL_42;
  }
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, 'dPaB');
  if ( Pool2 )
  {
    IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
    v14 = L"\\OSDataRoot\\Windows\\";
    if ( !IsStateSeparationEnabled )
    {
      v14 = L"\\SystemRoot\\";
    }
    if ( RtlStringCchCopyW(Pool2, 0x104uLL, v14) >= 0 )
    {
      v3 = v15 != 0 ? 20 : 12;
LABEL_42:
      if ( RtlStringCchCatW(Pool2, 0x104uLL, *v9) >= 0 )
      {
        RtlInitUnicodeStringEx(&DestinationString, Pool2);
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwCreateFile(
               &FileHandle,
               0x40100000u,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0x80u,
               0,
               0,
               FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
               0LL,
               0) >= 0 )
        {
          ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Data + 3, Data[2], 0LL, 0LL);
          ZwClose(FileHandle);
          FileHandle = 0LL;
        }
      }
      goto LABEL_17;
    }
  }
LABEL_18:
  if ( Data )
  {
    ExFreePoolWithTag(Data, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_22:
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
