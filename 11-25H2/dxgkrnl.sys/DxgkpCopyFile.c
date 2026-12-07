/*
 * XREFs of ?DxgkpCopyFile@@YAJPEBG0@Z
 * Callers:
 *     ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpCopyAttributes@@YAJPEAX0@Z
 *     ?DxgkpDeleteFile@@YAJPEBG@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpCopyFile(PCWSTR SourceString, PCWSTR a2)
{
  NTSTATUS v3; // eax
  __int64 v4; // rdi
  PVOID v5; // rsi
  NTSTATUS v6; // eax
  const wchar_t *v7; // r9
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-59h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-49h] BYREF
  UNICODE_STRING v13; // [rsp+80h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES v15; // [rsp+C0h] [rbp+7h] BYREF
  HANDLE Handle; // [rsp+130h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+138h] [rbp+7Fh] BYREF

  DestinationString = 0LL;
  v13 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&v13, a2);
  FileHandle = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_QWORD *)&v15.Length = 48LL;
  *(_QWORD *)&v15.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15.RootDirectory = 0LL;
  v15.ObjectName = &v13;
  *(_OWORD *)&v15.SecurityDescriptor = 0LL;
  IoStatusBlock = 0LL;
  v3 = ZwCreateFile(
         &FileHandle,
         FILE_GENERIC_READ,
         &ObjectAttributes,
         &IoStatusBlock,
         0LL,
         0,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_OPEN,
         FILE_SYNCHRONOUS_IO_ALERT|FILE_OPEN_FOR_BACKUP_INTENT,
         0LL,
         0);
  if ( v3 < 0 )
  {
    LODWORD(v4) = 0;
    if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      LODWORD(v4) = v3;
    }
    WdLogSingleEntry1(2LL, (int)v4);
    WdLogGlobalForLineNumber = 465;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed ZwCreateFile for source in DxgkpCopyFile: 0x%I64x",
      (int)v4,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
  v5 = operator new[](0x10000uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  if ( !v5 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 473;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed allocate memory for CopyBuffer",
      473LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v4) = -1073741801;
    goto LABEL_17;
  }
  v6 = ZwCreateFile(
         &Handle,
         0x1F019Fu,
         &v15,
         &IoStatusBlock,
         0LL,
         0x80u,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_OVERWRITE_IF,
         FILE_SYNCHRONOUS_IO_ALERT|FILE_OPEN_FOR_BACKUP_INTENT,
         0LL,
         0);
  v4 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v4) = DxgkpCopyAttributes(FileHandle, Handle);
    if ( (int)v4 < 0 )
    {
      goto LABEL_17;
    }
    while ( 1 )
    {
      v8 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, v5, 0x10000u, 0LL, 0LL);
      v4 = v8;
      if ( v8 < 0 )
      {
        break;
      }
      v9 = ZwWriteFile(Handle, 0LL, 0LL, 0LL, &IoStatusBlock, v5, IoStatusBlock.Information, 0LL, 0LL);
      v4 = v9;
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        v7 = L"Failed ZwWriteFile in DxgkpCopyFile: 0x%I64x";
        WdLogGlobalForLineNumber = 546;
        goto LABEL_16;
      }
    }
    if ( v8 == STATUS_END_OF_FILE )
    {
      LODWORD(v4) = 0;
      goto LABEL_17;
    }
    WdLogSingleEntry1(2LL, v8);
    v7 = L"Failed ZwReadFile in DxgkpCopyFile: 0x%I64x";
    WdLogGlobalForLineNumber = 526;
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    v7 = L"Failed ZwCreateFile for dest in DxgkpCopyFile: 0x%I64x";
    WdLogGlobalForLineNumber = 492;
  }
LABEL_16:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v4, 0LL, 0LL, 0LL, 0LL);
LABEL_17:
  if ( Handle != (HANDLE)-1LL )
  {
    ZwClose(Handle);
    if ( (int)v4 < 0 )
    {
      DxgkpDeleteFile(a2);
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  if ( FileHandle != (HANDLE)-1LL )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v4;
}
