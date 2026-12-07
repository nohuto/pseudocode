/*
 * XREFs of ?ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z
 * Callers:
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CApplicationPreLaunchNotifications::ConvertWin32PathToNtPath(
        CApplicationPreLaunchNotifications *this,
        const unsigned __int16 *a2,
        ULONG a3,
        char *a4)
{
  NTSTATUS v6; // ebx
  PVOID v7; // rdi
  ULONG v8; // esi
  ULONG v9; // r9d
  void *i; // r8
  ULONG v11; // eax
  PVOID Heap; // rax
  HANDLE FileHandle; // [rsp+68h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp+Fh] BYREF
  ULONG ReturnLength; // [rsp+F8h] [rbp+77h] BYREF

  ReturnLength = a3;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v6 = RtlDosPathNameToNtPathName_U_WithStatus(a2, &DestinationString, 0LL, 0LL);
  if ( v6 >= 0 )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    FileHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    IoStatusBlock = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &DestinationString;
    v6 = NtCreateFile(
           &FileHandle,
           0x20088u,
           &ObjectAttributes,
           &IoStatusBlock,
           0LL,
           0,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_OPEN,
           0,
           0LL,
           0);
    if ( v6 >= 0 )
    {
      ReturnLength = 0;
      v7 = 0LL;
      v8 = 0;
      v9 = 0;
      for ( i = 0LL; ; i = Heap )
      {
        v6 = NtQueryObject(FileHandle, ObjectNameInformation, i, v9, &ReturnLength);
        v11 = ReturnLength;
        if ( v6 != STATUS_INFO_LENGTH_MISMATCH && ReturnLength <= v8 )
        {
          break;
        }
        if ( v7 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
          v11 = ReturnLength;
        }
        v8 = v11;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
        v7 = Heap;
        if ( !Heap )
        {
          v6 = STATUS_NO_MEMORY;
          goto LABEL_17;
        }
        v9 = v8;
      }
      if ( v6 < 0 )
      {
        if ( !v7 )
        {
          goto LABEL_17;
        }
      }
      else if ( *(_WORD *)v7 >= 0x208u )
      {
        v6 = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        RtlUpcaseUnicodeString((PUNICODE_STRING)v7, (PCUNICODE_STRING)v7, 0);
        StringCchCopyW(a4, 260LL, *((char **)v7 + 1));
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    }
LABEL_17:
    if ( FileHandle )
    {
      NtClose(FileHandle);
    }
  }
  if ( DestinationString.Buffer )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  return v6 | 0x10000000u;
}
