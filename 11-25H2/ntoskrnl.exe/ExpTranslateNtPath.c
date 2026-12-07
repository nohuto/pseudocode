/*
 * XREFs of ExpTranslateNtPath
 * Callers:
 *     ExpConvertArcName
 *     NtTranslateFilePath
 * Callees:
 *     BcdEnumerateDisks
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateOutputARC
 *     ExpCreateOutputEFI
 *     ExpCreateOutputSIGNATURE
 *     ExpTranslateSymbolicLink
 *     memset_0
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

int __fastcall ExpTranslateNtPath(__int64 a1, int a2, char *a3, unsigned int *a4)
{
  int v5; // esi
  const WCHAR *v8; // rbx
  char v9; // di
  char v10; // r15
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  wchar_t *v13; // r14
  int result; // eax
  wchar_t *Buffer; // rbx
  int v16; // esi
  NTSTATUS v17; // ebx
  ULONG OutputBufferLength; // esi
  _DWORD *Pool2; // rax
  _DWORD *v20; // rbx
  NTSTATUS v21; // r15d
  __int64 v22; // rcx
  GUID *v23; // rbx
  int v24; // eax
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v26; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  __int128 v28; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _DWORD OutputBuffer[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h] BYREF
  int v34[6]; // [rsp+E8h] [rbp-18h] BYREF
  char v35; // [rsp+100h] [rbp+0h] BYREF
  int v36; // [rsp+1A0h] [rbp+A0h] BYREF
  int v37; // [rsp+1A8h] [rbp+A8h]

  v37 = a2;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = a2;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  OutputBuffer[1] = 0;
  DestinationString = 0LL;
  v26 = 0LL;
  IoStatusBlock = 0LL;
  memset_0(OutputBuffer, 0, 0x8CuLL);
  v36 = 0;
  v8 = (const WCHAR *)(a1 + 12);
  v9 = 1;
  v28 = 0LL;
  v10 = 1;
  RtlInitUnicodeString(&DestinationString, v8);
  v11 = (unsigned __int64)v8 + DestinationString.Length + 2;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( *(_WORD *)(v11 + 2 * v12) );
  v13 = (wchar_t *)(v11 & -(__int64)((_DWORD)v12 != 0));
  if ( v5 != 1 )
  {
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenFile(
               &FileHandle,
               0x100080u,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    if ( result < 0 )
    {
      return result;
    }
    v17 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70048u, 0LL, 0, OutputBuffer, 0x90u);
    if ( v17 >= 0 )
    {
      if ( !OutputBuffer[0] )
      {
        for ( OutputBufferLength = 2352; ; OutputBufferLength *= 2 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'rvnE');
          v20 = Pool2;
          if ( !Pool2 )
          {
            break;
          }
          v21 = ZwDeviceIoControlFile(
                  FileHandle,
                  0LL,
                  0LL,
                  0LL,
                  &IoStatusBlock,
                  0x70050u,
                  0LL,
                  0,
                  Pool2,
                  OutputBufferLength);
          if ( v21 >= 0 )
          {
            v36 = v20[2];
            ExFreePoolWithTag(v20, 0);
            v5 = v37;
            goto LABEL_24;
          }
          ExFreePoolWithTag(v20, 0);
          if ( v21 != STATUS_BUFFER_TOO_SMALL )
          {
            v17 = v21;
            goto LABEL_22;
          }
        }
        ZwClose(FileHandle);
        return -1073741670;
      }
      if ( OutputBuffer[0] == 1 )
      {
LABEL_24:
        ZwClose(FileHandle);
        if ( OutputBuffer[0] == 1 )
        {
          v23 = (GUID *)&v35;
        }
        else
        {
          v23 = (GUID *)&v36;
          v9 = 0;
        }
        if ( v5 != 4 )
        {
          return ExpCreateOutputSIGNATURE((__int64)a3, a4, v23, (unsigned int *)v34, &v32, &v33, v13, v9);
        }
        if ( v9 )
        {
          v28 = (unsigned __int64)v23;
          if ( (int)BcdEnumerateDisks(v22, (__int64)&v28) >= 0 )
          {
            v24 = v34[0];
            if ( BYTE12(v28) )
            {
              v24 = DWORD2(v28);
            }
            v34[0] = v24;
          }
        }
        return ExpCreateOutputEFI(a3, a4, v23, v34, &v32, &v33, v13, v9);
      }
      v17 = STATUS_UNRECOGNIZED_MEDIA;
    }
LABEL_22:
    ZwClose(FileHandle);
    return v17;
  }
  result = ExpTranslateSymbolicLink(v8, &v26);
  if ( result >= 0 )
  {
    Buffer = v26.Buffer;
  }
  else
  {
    if ( result != -1073741788 )
    {
      return result;
    }
    v10 = 0;
    Buffer = DestinationString.Buffer;
    *(_DWORD *)&v26.Length = *(_DWORD *)&DestinationString.Length;
    v26.Buffer = DestinationString.Buffer;
  }
  v16 = ExpCreateOutputARC(a3, a4, &v26, v13);
  if ( v10 == 1 )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  return v16;
}
