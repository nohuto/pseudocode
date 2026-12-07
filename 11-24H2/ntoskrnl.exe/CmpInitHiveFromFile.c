/*
 * XREFs of CmpInitHiveFromFile
 * Callers:
 *     CmpCmdHiveOpen
 *     CmpLoadHiveThread
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAttachToRegistryProcess
 *     CmpCreateHive
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLogEvent
 *     CmpOpenHiveFiles
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmSiAllocateMemory
 *     EtwWriteTransfer
 *     memmove
 *     memset_0
 *     SetFailureLocation
 *     ZwClose
 *     ZwQueryInformationFile
 */

__int64 __fastcall CmpInitHiveFromFile(
        UNICODE_STRING *a1,
        int a2,
        __int64 a3,
        char *a4,
        int a5,
        void *a6,
        int a7,
        int a8,
        __int64 a9,
        void *a10)
{
  BOOLEAN UnloadRundown; // r15
  void *v12; // r8
  wchar_t *Buffer; // rax
  int Length; // ecx
  char v16; // al
  int v17; // eax
  unsigned int v18; // ebx
  char v21; // r13
  unsigned int v22; // esi
  int v23; // eax
  ULONG_PTR v24; // rcx
  int v25; // ebx
  char v26[8]; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v27; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v28; // [rsp+80h] [rbp-80h]
  unsigned int v29; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  char *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR v33; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle[2]; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE v35[2]; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-30h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  __int128 FileInformation; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v40; // [rsp+108h] [rbp+8h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  _KAPC_STATE ApcState; // [rsp+120h] [rbp+20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  __int16 *v44; // [rsp+160h] [rbp+60h]
  int v45; // [rsp+168h] [rbp+68h]
  int v46; // [rsp+16Ch] [rbp+6Ch]
  __int64 *v47; // [rsp+170h] [rbp+70h]
  int v48; // [rsp+178h] [rbp+78h]
  int v49; // [rsp+17Ch] [rbp+7Ch]
  wchar_t *v50; // [rsp+180h] [rbp+80h]
  _DWORD v51[2]; // [rsp+188h] [rbp+88h] BYREF

  v29 = 0;
  v27 = 0LL;
  v36 = a9;
  UnloadRundown = 0;
  *(_QWORD *)&v33.Id = a3;
  v12 = a6;
  v31 = a4;
  v28 = a2;
  v32 = (__int64)a6;
  FileInformation = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  IoStatusBlock = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_OWORD *)Handle = 0LL;
  *(_OWORD *)v35 = 0LL;
  if ( (unsigned int)dword_140E09F68 > 4 && (qword_140E09F78 & 8) != 0 && (qword_140E09F80 & 8) == qword_140E09F80 )
  {
    Buffer = a1->Buffer;
    Length = a1->Length;
    v49 = 0;
    v51[1] = 0;
    v50 = Buffer;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_140E09F70;
    v47 = (__int64 *)v51;
    v51[0] = Length;
    v48 = 2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_140E09F70;
    v44 = word_1400576E2;
    UserData.Reserved = 2;
    v45 = 31;
    v46 = 1;
    LODWORD(v30) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09F88, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
    a2 = v28;
    v12 = (void *)v32;
    a4 = v31;
  }
  while ( 1 )
  {
    v16 = *a4;
    v30 = 0LL;
    v26[0] = v16;
    v17 = CmpOpenHiveFiles(a1, a2, a5, (int *)&v29, v26, Handle, v12, (int *)&v30, (__int64)a10);
    v18 = v17;
    if ( v17 < 0 )
    {
      SetFailureLocation((__int64)a10, 0, 28, v17, 16);
      goto LABEL_8;
    }
    if ( !UnloadRundown )
    {
      break;
    }
    if ( CmpIsHiveLoadUnloadRundownActive() )
    {
      v18 = -1073741431;
LABEL_9:
      CmpReleaseHiveLoadUnloadRundown();
      goto LABEL_10;
    }
LABEL_24:
    v21 = v26[0];
    v22 = v26[0] == 0 ? 5 : 0;
    memset_0(a10, 0, 0x1B0uLL);
    v23 = CmpCreateHive(&v27, v22, v28, v29, 0LL, (__int64)Handle, (__int64)a1, a5, 0LL, 0LL, 0LL, v36, (__int64)a10);
    v18 = v23;
    if ( v23 != -1073741267 )
    {
      if ( v23 < 0 )
      {
        SetFailureLocation((__int64)a10, 0, 28, v23, 32);
      }
      else
      {
        if ( v22 )
        {
          if ( (*(_DWORD *)(v27 + 4112) & 0x800) != 0 )
          {
            CmpAttachToRegistryProcess(&ApcState);
            v25 = CmpFlushHive(v27, 12);
            CmpDetachFromRegistryProcess((__int64)&ApcState);
            if ( v25 < 0 )
            {
              SetFailureLocation((__int64)a10, 1, 28, v25, 48);
            }
          }
        }
        *(_QWORD *)(v27 + 1848) = CmSiAllocateMemory(a1->Length, 'bNMC');
        v24 = v27;
        if ( *(_QWORD *)(v27 + 1848) )
        {
          *(_WORD *)(v27 + 1840) = a1->Length;
          *(_WORD *)(v27 + 1842) = a1->Length;
          memmove(*(void **)(v27 + 1848), a1->Buffer, a1->Length);
          v24 = v27;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v24 + 64) + 4088LL) & 4) != 0 )
        {
          CmpLogEvent(&REG_EVENT_SELFHEAL, -2147483606, &a1->Length);
        }
        if ( ZwQueryInformationFile(Handle[0], &IoStatusBlock, &FileInformation, 0x28u, FileBasicInformation) >= 0 )
        {
          *(_QWORD *)(v27 + 4184) = v40;
        }
        v18 = 0;
        *(_DWORD *)(v27 + 188) = HIDWORD(v30);
        **(_QWORD **)&v33.Id = v27;
        *v31 = v21;
      }
LABEL_8:
      if ( !UnloadRundown )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
    ZwClose(Handle[0]);
    if ( Handle[1] )
    {
      ZwClose(Handle[1]);
    }
    a2 = v28;
    v12 = (void *)v32;
    a4 = v31;
    if ( v35[0] )
    {
      ZwClose(v35[0]);
      a2 = v28;
      v12 = (void *)v32;
      a4 = v31;
    }
  }
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( UnloadRundown )
  {
    goto LABEL_24;
  }
  v18 = -1073741431;
LABEL_10:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  if ( Handle[1] )
  {
    ZwClose(Handle[1]);
  }
  if ( v35[0] )
  {
    ZwClose(v35[0]);
  }
  if ( (unsigned int)dword_140E09F68 > 4 && (qword_140E09F78 & 8) != 0 && (qword_140E09F80 & 8) == qword_140E09F80 )
  {
    v49 = 0;
    v47 = &v30;
    *(_DWORD *)&v33.Level = 516;
    UserData.Ptr = (ULONGLONG)off_140E09F70;
    LODWORD(v30) = v18;
    v48 = 4;
    *(_DWORD *)&v33.Id = 184549376;
    v33.Keyword = 8LL;
    UserData.Size = *(unsigned __int16 *)off_140E09F70;
    v44 = (__int16 *)qword_1400576B8;
    UserData.Reserved = 2;
    v45 = 30;
    v46 = 1;
    v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E09F88, &v33, 0LL, 0LL, 3u, &UserData);
  }
  return v18;
}
