/*
 * XREFs of EmInitSystem
 * Callers:
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     EmpCacheBiosDate
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAppendStringToString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 *     ZwCreateKey
 *     ZwEnumerateValueKey
 *     ZwQueryInformationFile
 *     ZwQueryKey
 *     ZwReadFile
 */

__int64 __fastcall EmInitSystem(int a1, __int64 a2)
{
  _DWORD *Pool2; // rsi
  WCHAR *v3; // r14
  __int64 v4; // rax
  const char *v5; // rcx
  int v6; // ebx
  NTSTATUS v8; // eax
  ULONG v9; // r12d
  ULONG i; // r13d
  NTSTATUS v11; // eax
  ULONG v12; // ebx
  char *v13; // rax
  const char *v14; // rdi
  char *v15; // rcx
  ULONG ResultLength; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  STRING Destination; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  __int128 FileInformation; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-10h]
  char v26; // [rsp+100h] [rbp+0h] BYREF

  v25 = 0LL;
  Pool2 = 0LL;
  v3 = 0LL;
  ResultLength = 0;
  Handle = (HANDLE)-1LL;
  FileHandle = (HANDLE)-1LL;
  FileInformation = 0LL;
  Destination = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
LABEL_6:
      v6 = 0;
      goto LABEL_7;
    }
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Errata\\Dynamic");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v6 >= 0 )
    {
      v8 = ZwQueryKey(Handle, KeyFullInformation, 0LL, 0, &ResultLength);
      v6 = v8;
      if ( v8 == STATUS_BUFFER_OVERFLOW || v8 == STATUS_BUFFER_TOO_SMALL )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'tiME');
        if ( Pool2 )
        {
          v6 = ZwQueryKey(Handle, KeyFullInformation, Pool2, ResultLength, &ResultLength);
          if ( v6 < 0 )
          {
            goto LABEL_7;
          }
          v9 = Pool2[10] + 16;
          v3 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'tiME');
          if ( v3 )
          {
            for ( i = 0; ; ++i )
            {
              v11 = ZwEnumerateValueKey(Handle, i, KeyValuePartialInformation, v3, v9, &ResultLength);
              v6 = v11;
              if ( v11 == STATUS_NO_MORE_ENTRIES )
              {
                break;
              }
              if ( v11 < 0 )
              {
                goto LABEL_7;
              }
              *(_DWORD *)&Destination.Length = 0x1000000;
              Destination.Buffer = &v26;
              RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\inf\\");
              RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
              *((_BYTE *)v3 + *((unsigned int *)v3 + 2) + 12) = 0;
              RtlInitUnicodeString(&DestinationString, v3 + 6);
              RtlAppendStringToString(&Destination, (const STRING *)&DestinationString);
              ObjectAttributes.Length = 48;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              ObjectAttributes.ObjectName = (PUNICODE_STRING)&Destination;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              v6 = ZwCreateFile(
                     &FileHandle,
                     FILE_GENERIC_READ,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     0LL,
                     0x80u,
                     FILE_SHARE_READ,
                     FILE_OPEN,
                     FILE_SYNCHRONOUS_IO_NONALERT,
                     0LL,
                     0);
              if ( v6 < 0 )
              {
                goto LABEL_7;
              }
              v6 = ZwQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
              if ( v6 < 0 )
              {
                ZwClose(FileHandle);
                goto LABEL_7;
              }
              if ( HIDWORD(FileInformation) )
              {
                ZwClose(FileHandle);
                goto LABEL_19;
              }
              v12 = DWORD2(FileInformation);
              LODWORD(v19) = DWORD2(FileInformation);
              v13 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, DWORD2(FileInformation), 'tiME');
              v14 = v13;
              if ( !v13 )
              {
                ZwClose(FileHandle);
                goto LABEL_21;
              }
              v6 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v13, v12, 0LL, 0LL);
              ZwClose(FileHandle);
              v15 = (char *)v14;
              if ( v6 < 0 )
              {
                goto LABEL_35;
              }
              v6 = EmpParseInfDatabase(v14, v19);
              if ( v6 < 0 )
              {
                v15 = (char *)v14;
LABEL_35:
                ExFreePoolWithTag(v15, 'tiME');
                goto LABEL_7;
              }
            }
            goto LABEL_6;
          }
        }
LABEL_21:
        v6 = -1073741670;
        goto LABEL_7;
      }
      if ( !v8 )
      {
LABEL_19:
        v6 = -1073741823;
      }
    }
  }
  else
  {
    dword_140F8F558 |= 0x80000000;
    EmpRuleUpdateWorker.WorkerRoutine = (void (__fastcall *)(void *))EmpRuleUpdateWorkerThread;
    EmpParseLock = 0LL;
    EmpDatabaseLock = 0LL;
    EmpEvaluationQueueLock = 0LL;
    EmpPagingLock = 0LL;
    EmpEntryListHead = 0LL;
    EmpCallbackListHead = 0LL;
    EmpRuleListHead = 0LL;
    EmpTargetRuleListHead = 0LL;
    EmpRuleUpdateQueue = 0LL;
    EmpWorkerBusy = 0;
    EmpRuleUpdateWorker.Parameter = 0LL;
    EmpRuleUpdateWorker.List.Flink = 0LL;
    v4 = *(_QWORD *)(a2 + 240);
    EmpStringTable = 0LL;
    EmpNumberOfEntryTypes = 0;
    EmpNumberOfCallbacks = 0;
    v5 = *(const char **)(v4 + 24);
    EmpNumberOfRules = 0;
    EmpNumberOfStrings = 0;
    EmpNumberOfTargetRules = 0;
    if ( !v5 || (a2 = *(unsigned int *)(v4 + 32), !(_DWORD)a2) || (v6 = EmpParseInfDatabase(v5, a2), v6 >= 0) )
    {
      EmpCacheBiosDate((SIZE_T)v5, a2);
      EmpProviderRegister(0LL, 0LL, 0, (__int64)&off_140006480, 6u, &v19);
      EmpProviderRegister(0LL, 0LL, 0, (__int64)&off_140006510, 1u, &v19);
      v6 = EmpProviderRegister(0LL, 0LL, 0, (__int64)&BuiltinCallbackReg, 6u, &EmBuiltinProviderHandle);
      if ( v6 >= 0 )
      {
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  if ( Handle != (HANDLE)-1LL )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'tiME');
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'tiME');
  }
  return (unsigned int)v6;
}
