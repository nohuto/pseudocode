/*
 * XREFs of SaferpIsDllAllowed
 * Callers:
 *     LdrpCodeAuthzCheckDllAllowedSrpV2
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDeviceIoControlFile
 *     NtOpenFile
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

__int64 __fastcall SaferpIsDllAllowed(__int64 a1, const void **a2)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  ULONG InputBufferLength; // ebx
  _WORD *Heap; // rax
  _WORD *InputBuffer; // rdi
  _QWORD v10[2]; // [rsp+50h] [rbp-19h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  NTSTATUS OutputBuffer; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  v10[0] = 2359330LL;
  FileHandle = 0LL;
  v10[1] = L"\\Device\\SrpDevice";
  OutputBuffer = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v10;
  IoStatusBlock = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = NtOpenFile(
         &FileHandle,
         FILE_READ_DATA,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         0);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == STATUS_OBJECT_NAME_NOT_FOUND || v4 == STATUS_NO_SUCH_DEVICE )
    {
      v5 = 0;
    }
  }
  else
  {
    InputBufferLength = *(unsigned __int16 *)a2 + 10;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, InputBufferLength);
    InputBuffer = Heap;
    if ( Heap )
    {
      memset_thunk_772440563353939046(Heap, 0, InputBufferLength);
      *(_QWORD *)InputBuffer = a1;
      if ( *(_WORD *)a2 )
      {
        InputBuffer[4] = *(_WORD *)a2;
        memmove(InputBuffer + 5, a2[1], *(unsigned __int16 *)a2);
      }
      v5 = NtDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x225804u,
             InputBuffer,
             InputBufferLength,
             &OutputBuffer,
             4u);
      if ( v5 >= 0 )
      {
        v5 = OutputBuffer;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, InputBuffer);
    }
    else
    {
      v5 = STATUS_NO_MEMORY;
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return (unsigned int)v5;
}
