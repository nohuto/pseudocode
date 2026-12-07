/*
 * XREFs of EtwpCreateLogFile
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpLogger
 *     EtwpStartLogger
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpDelayCreate
 *     EtwpEventWriteTemplateAdmin
 *     EtwpExpandFileName
 *     EtwpFinalizeHeader
 *     EtwpSendSessionNotification
 *     EtwpUpdateFileHeader
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePool
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwQueryVolumeInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall EtwpCreateLogFile(__int64 a1, char a2, int *a3)
{
  char v3; // r12
  UNICODE_STRING *v6; // r13
  __int64 *v7; // rax
  __int64 *v8; // rsi
  unsigned int v9; // r8d
  int v10; // r14d
  int v11; // ecx
  _SECURITY_CLIENT_CONTEXT *ClientContext; // rax
  HANDLE v13; // rsi
  int v14; // r15d
  char v15; // r14
  char v16; // r13
  bool v17; // zf
  void *v18; // r12
  __int64 *v19; // rax
  __int64 *v20; // r14
  __int128 v21; // xmm1
  int updated; // r15d
  __int64 v23; // r8
  wchar_t *Buffer; // rsi
  int v26; // eax
  __int64 *v27; // rax
  __int64 *v28; // r14
  UNICODE_STRING v29; // xmm1
  char v30; // [rsp+40h] [rbp-79h] BYREF
  char v31; // [rsp+41h] [rbp-78h]
  int v32; // [rsp+44h] [rbp-75h]
  PSECURITY_CLIENT_CONTEXT v33; // [rsp+48h] [rbp-71h]
  HANDLE FileHandle; // [rsp+50h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-61h] BYREF
  int *v36; // [rsp+68h] [rbp-51h]
  struct _IO_STATUS_BLOCK v37; // [rsp+70h] [rbp-49h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-39h] BYREF
  __int128 FileInformation; // [rsp+90h] [rbp-29h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-19h]
  __int64 v41; // [rsp+B0h] [rbp-9h]
  __int128 FsInformation; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v43; // [rsp+C8h] [rbp+Fh]

  v3 = 0;
  v36 = a3;
  v30 = 0;
  FileHandle = 0LL;
  v31 = 0;
  v33 = 0LL;
  v41 = 0LL;
  v32 = 0;
  FileInformation = 0LL;
  v40 = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( (*(_DWORD *)(a1 + 816) & 4) == 0 )
  {
    return 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)(a1 + 824), 0xFFFFFFFC);
  if ( !*(_QWORD *)(a1 + 160) && !*(_QWORD *)(a1 + 192) )
  {
    return 0LL;
  }
  v6 = (UNICODE_STRING *)(a1 + 184);
  if ( !*(_QWORD *)(a1 + 192) )
  {
    v6 = (UNICODE_STRING *)(a1 + 152);
  }
  v7 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), (char *)v7, a1 + 688);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( (*(_DWORD *)(a1 + 816) & 2) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 296);
  }
  else
  {
    v9 = 0;
  }
  EtwpExpandFileName(0, v6, v9, (unsigned __int16 *)(a1 + 136), *(_QWORD *)(a1 + 1360) == EtwpHostSiloState);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
  }
  KeAbPostRelease(a1 + 688);
  v10 = *(_DWORD *)(a1 + 12);
  v11 = v10;
  if ( (v10 & 4) != 0 )
  {
    v30 = 1;
  }
  if ( (*(_DWORD *)(a1 + 816) & 2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    v11 = v10;
  }
  if ( a2 && *(_QWORD *)(a1 + 720) )
  {
    ClientContext = (_SECURITY_CLIENT_CONTEXT *)(a1 + 704);
    v10 = v11;
    v33 = (PSECURITY_CLIENT_CONTEXT)(a1 + 704);
  }
  else
  {
    ClientContext = v33;
  }
  v13 = FileHandle;
  v14 = v32;
  v15 = (v10 & 0x4000000) == 0;
  while ( !v13 )
  {
    v43 = 0LL;
    FsInformation = 0LL;
    v37 = 0LL;
    v26 = EtwpDelayCreate(&FileHandle, (__int64)v6, &v30, v15, 0, v3, ClientContext);
    v13 = FileHandle;
    updated = v26;
    if ( v26 < 0 )
    {
      goto LABEL_34;
    }
    updated = ZwQueryVolumeInformationFile(FileHandle, &v37, &FsInformation, 0x18u, FileFsSizeInformation);
    if ( updated < 0 )
    {
      goto LABEL_34;
    }
    v14 = HIDWORD(v43);
    ClientContext = v33;
    v32 = HIDWORD(v43);
    if ( !v30 )
    {
      if ( v15 )
      {
        ClientContext = v33;
        if ( ((HIDWORD(v43) - 1) & *(_DWORD *)(a1 + 4)) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 && (*(_DWORD *)(a1 + 816) & 2) == 0 )
          {
            updated = -1073741306;
LABEL_34:
            if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CREATE_FILE_FAILED) )
            {
              EtwpEventWriteTemplateAdmin(
                a1 + 152,
                &ETW_EVENT_CREATE_FILE_FAILED,
                v23,
                (unsigned __int16 *)(a1 + 136),
                (unsigned __int16 *)(a1 + 152),
                updated,
                *(_DWORD *)(a1 + 12));
            }
            goto LABEL_41;
          }
          v15 = 0;
          ZwClose(v13);
          ClientContext = v33;
          v13 = 0LL;
          FileHandle = 0LL;
        }
      }
    }
  }
  v41 = 0x2000LL;
  FileInformation = 0LL;
  v40 = 0LL;
  ZwSetInformationFile(v13, &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation);
  if ( *(_QWORD *)(a1 + 800) )
  {
    EtwpFinalizeHeader(a1, 0);
    v16 = v31;
  }
  else
  {
    v16 = 1;
  }
  v17 = *(_QWORD *)(a1 + 192) == 0LL;
  v18 = *(void **)(a1 + 800);
  *(_QWORD *)(a1 + 800) = v13;
  if ( !v17 )
  {
    v19 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
    v20 = v19;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), (char *)v19, a1 + 688);
    }
    if ( v20 )
    {
      *((_BYTE *)v20 + 10) = 1;
    }
    v21 = *(_OWORD *)(a1 + 184);
    DestinationString = *(UNICODE_STRING *)(a1 + 152);
    *(_OWORD *)(a1 + 152) = v21;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
    }
    KeAbPostRelease(a1 + 688);
    RtlInitUnicodeString((PUNICODE_STRING)(a1 + 184), 0LL);
    v13 = FileHandle;
  }
  updated = EtwpUpdateFileHeader(a1, v30, v14);
  if ( updated < 0 )
  {
    *(_QWORD *)(a1 + 800) = v18;
    goto LABEL_34;
  }
  if ( !v16 )
  {
    EtwpSendSessionNotification(a1, 1, 0);
  }
  v13 = 0LL;
  FileHandle = 0LL;
  if ( v18 )
  {
    ZwClose(v18);
  }
LABEL_41:
  if ( v13 )
  {
    ZwClose(v13);
    if ( *(_QWORD *)(a1 + 800) )
    {
      Buffer = DestinationString.Buffer;
      if ( !DestinationString.Buffer )
      {
        goto LABEL_43;
      }
      v27 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
      v28 = v27;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 688), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 688), (char *)v27, a1 + 688);
      }
      if ( v28 )
      {
        *((_BYTE *)v28 + 10) = 1;
      }
      v29 = DestinationString;
      *(_OWORD *)(a1 + 184) = *(_OWORD *)(a1 + 152);
      *(UNICODE_STRING *)(a1 + 152) = v29;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
      }
      KeAbPostRelease(a1 + 688);
      RtlInitUnicodeString(&DestinationString, 0LL);
    }
  }
  Buffer = DestinationString.Buffer;
LABEL_43:
  if ( v36 )
  {
    *v36 = v32;
  }
  RtlFreeAnsiString((PUNICODE_STRING)(a1 + 184));
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  return (unsigned int)updated;
}
