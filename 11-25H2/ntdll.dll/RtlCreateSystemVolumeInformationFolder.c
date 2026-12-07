/*
 * XREFs of RtlCreateSystemVolumeInformationFolder
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtClose
 *     RtlpSysVolAllocate
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolFree
 *     RtlpSysVolTakeOwnership
 *     wcslen
 *     ZwCreateFile
 */

__int64 __fastcall RtlCreateSystemVolumeInformationFolder(unsigned __int16 *a1)
{
  size_t v2; // rax
  unsigned __int16 v3; // bx
  unsigned __int16 v4; // dx
  __int16 v5; // si
  wchar_t *v6; // rax
  unsigned __int64 v7; // rax
  int v8; // ebx
  __int16 *v9; // rdi
  wchar_t *Buffer; // rcx
  UNICODE_STRING v12; // [rsp+60h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+67h] BYREF
  ACL *v16; // [rsp+E8h] [rbp+6Fh] BYREF
  __int16 *v17; // [rsp+F0h] [rbp+77h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  v12 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v2 = wcslen(L"System Volume Information");
  v3 = 2 * v2;
  if ( 2 * v2 >= 0xFFFE )
  {
    v3 = -4;
  }
  v4 = v3 + *a1;
  v12.Length = v4;
  if ( v4 < *a1 || v4 < v3 )
  {
    return 3221225485LL;
  }
  v5 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1) - 2);
  if ( v5 != 92 )
  {
    v4 += 2;
    v12.Length = v4;
  }
  v12.MaximumLength = v4 + 2;
  v6 = (wchar_t *)RtlpSysVolAllocate((unsigned __int16)(v4 + 2));
  v12.Buffer = v6;
  if ( !v6 )
  {
    return 3221225626LL;
  }
  memmove(v6, *((const void **)a1 + 1), *a1);
  v7 = *a1;
  v12.Length = *a1;
  if ( v5 != 92 )
  {
    v12.Buffer[v7 >> 1] = 92;
    LOWORD(v7) = v12.Length + 2;
    v12.Length += 2;
  }
  memmove((char *)v12.Buffer + (unsigned __int16)v7, L"System Volume Information", v3);
  v12.Length += v3;
  v12.Buffer[(unsigned __int64)v12.Length >> 1] = 0;
  v8 = RtlpSysVolCreateSecurityDescriptor(&v17, &v16);
  if ( v8 < 0 )
  {
    Buffer = v12.Buffer;
  }
  else
  {
    v9 = v17;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &v12;
    ObjectAttributes.SecurityDescriptor = v17;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    if ( ZwCreateFile(
           &FileHandle,
           DELETE,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN,
           FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE|FILE_DELETE_ON_CLOSE|FILE_OPEN_REPARSE_POINT,
           0LL,
           0) >= 0 )
    {
      NtClose(FileHandle);
    }
    v8 = ZwCreateFile(
           &FileHandle,
           0x1E0000u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           6u,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN_IF,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
           0LL,
           0);
    if ( v8 < 0 )
    {
      RtlpSysVolTakeOwnership(&v12);
      v8 = ZwCreateFile(
             &FileHandle,
             0x1E0000u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             6u,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             FILE_OPEN_IF,
             FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT,
             0LL,
             0);
    }
    RtlpSysVolFree(v12.Buffer);
    if ( v8 < 0 )
    {
      RtlpSysVolFree(v16);
      Buffer = (wchar_t *)v9;
    }
    else
    {
      RtlpSysVolFree(v9);
      v8 = RtlpSysVolCheckOwnerAndSecurity(FileHandle, (__int64)v16);
      NtClose(FileHandle);
      Buffer = (wchar_t *)v16;
    }
  }
  RtlpSysVolFree(Buffer);
  return (unsigned int)v8;
}
