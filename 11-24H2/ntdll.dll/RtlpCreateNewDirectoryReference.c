/*
 * XREFs of RtlpCreateNewDirectoryReference
 * Callers:
 *     RtlpInitCurrentDir
 *     RtlpReferenceCurrentDirectory
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     memmove
 *     NtClose
 *     NtOpenFile
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpDosPathNameToRelativeNtPathName
 *     ZwQueryVolumeInformationFile
 */

__int64 __fastcall RtlpCreateNewDirectoryReference(const void **a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  NTSTATUS v7; // ebx
  _QWORD *Heap; // rax
  _QWORD *v9; // rbx
  int v10; // edx
  unsigned __int64 v11; // rdx
  __int64 FsInformation; // [rsp+40h] [rbp-29h] BYREF
  PVOID BaseAddress[2]; // [rsp+48h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  HANDLE FileHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = a2;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  FsInformation = 0LL;
  *(_OWORD *)BaseAddress = 0LL;
  IoStatusBlock = 0LL;
  result = RtlpDosPathNameToRelativeNtPathName(
             0,
             (unsigned __int16 *)a1,
             0LL,
             (unsigned __int16 *)BaseAddress,
             0LL,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenFile(
           &FileHandle,
           0x100020u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
    if ( v7 >= 0 )
    {
      v7 = ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
      if ( v7 >= 0 )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v3 + 48);
        v9 = Heap;
        if ( Heap )
        {
          v10 = HIDWORD(FsInformation);
          Heap[1] = FileHandle;
          Heap[4] = Heap + 6;
          *(_DWORD *)Heap = 1;
          *((_WORD *)Heap + 13) = v3;
          *((_DWORD *)Heap + 4) = SharedUserData.DismountCount;
          *((_DWORD *)Heap + 10) = v10;
          memmove(Heap + 6, a1[1], *(unsigned __int16 *)a1);
          *(_WORD *)(v9[4] + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
          *((_WORD *)v9 + 12) = *(_WORD *)a1;
          v11 = (unsigned __int64)*(unsigned __int16 *)a1 >> 1;
          if ( *((_WORD *)a1[1] + v11 - 1) != 92 )
          {
            if ( (unsigned __int64)*(unsigned __int16 *)a1 + 4 > *((unsigned __int16 *)v9 + 13) )
            {
              NtClose(FileHandle);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
              return 3221225734LL;
            }
            *(_WORD *)(v9[4] + 2 * v11) = 92;
            *(_WORD *)(v9[4] + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1) + 2) = 0;
            *((_WORD *)v9 + 12) += 2;
          }
          *a3 = v9;
          return 0LL;
        }
        v7 = STATUS_NO_MEMORY;
      }
      NtClose(FileHandle);
    }
    return (unsigned int)v7;
  }
  return result;
}
