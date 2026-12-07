/*
 * XREFs of CMFFlushHitsFile
 * Callers:
 *     NtMapCMFModule
 * Callees:
 *     __security_check_cookie
 *     CMFGetFileSizeEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmFlushVirtualMemory
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     ZwClose
 *     ZwCreateEvent
 *     ZwOpenFile
 *     ZwWaitForSingleObject
 *     ZwWriteFile
 */

__int64 __fastcall CMFFlushHitsFile(void *Src, unsigned __int64 Length)
{
  void *Buffer; // rsi
  __int64 result; // rax
  NTSTATUS v6; // edi
  ULONG v7; // edi
  PVOID Pool2; // rax
  HANDLE FileHandle; // [rsp+50h] [rbp-2B8h] BYREF
  HANDLE EventHandle; // [rsp+58h] [rbp-2B0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-2A8h] BYREF
  void *v12; // [rsp+68h] [rbp-2A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-298h] BYREF
  unsigned __int64 v14; // [rsp+A0h] [rbp-268h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+A8h] [rbp-260h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-258h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-248h] BYREF
  wchar_t pszDest[264]; // [rsp+D0h] [rbp-238h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  EventHandle = 0LL;
  ByteOffset.QuadPart = 0LL;
  Buffer = 0LL;
  if ( !Src )
  {
    return 3221225485LL;
  }
  if ( (CMFFlagsCache & 8) != 0
    || (v12 = Src,
        v14 = Length,
        result = MmFlushVirtualMemory(
                   KeGetCurrentThread()->ApcState.Process,
                   (unsigned __int64 *)&v12,
                   (__int64 *)&v14,
                   (signed int *)&IoStatusBlock.0),
        (_DWORD)result == -1073741688) )
  {
    v6 = RtlStringCchPrintfW(pszDest, 0x104uLL, L"%s\\rc%04u\\rescache.hit", L"\\SystemRoot\\Rescache", CMFCacheIndex);
    if ( v6 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = ZwOpenFile(
             &FileHandle,
             0xC0000000,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             0);
      if ( (v6 & 0xC0000000) == 0xC0000000 )
      {
        FileHandle = 0LL;
      }
      else
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v6 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
        if ( (v6 & 0xC0000000) != 0xC0000000 )
        {
          v11 = 0LL;
          v6 = CMFGetFileSizeEx(FileHandle, &v11);
          if ( (v6 & 0xC0000000) != 0xC0000000 )
          {
            v7 = v11;
            if ( Length < (unsigned int)v11 )
            {
              v7 = Length;
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'cmfP');
            Buffer = Pool2;
            v12 = Pool2;
            if ( Pool2 )
            {
              memmove(Pool2, Src, v7);
              v6 = ZwWriteFile(FileHandle, EventHandle, 0LL, 0LL, &IoStatusBlock, Buffer, v7, &ByteOffset, 0LL);
              if ( v6 == STATUS_PENDING )
              {
                v6 = ZwWaitForSingleObject(EventHandle, 0, 0LL);
              }
            }
            else
            {
              v6 = STATUS_NO_MEMORY;
            }
          }
        }
      }
    }
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
    }
    if ( EventHandle )
    {
      ZwClose(EventHandle);
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
    }
    return (unsigned int)v6;
  }
  return result;
}
