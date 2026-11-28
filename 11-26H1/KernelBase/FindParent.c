/*
 * XREFs of FindParent @ 0x1800E1938
 * Callers:
 *     FindFirstFileNameW @ 0x1800E1320 (FindFirstFileNameW.c)
 *     FindNextFileNameW @ 0x1800E17B0 (FindNextFileNameW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindParent(void *a1, __int64 a2, PVOID *a3)
{
  ULONG v4; // edi
  NTSTATUS v5; // ebx
  PVOID Heap; // rax
  _DWORD v8[2]; // [rsp+68h] [rbp-60h] BYREF
  __int64 *v9; // [rsp+70h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-50h] BYREF
  _OBJECT_ATTRIBUTES v11; // [rsp+88h] [rbp-40h] BYREF
  __int64 v12; // [rsp+D8h] [rbp+10h] BYREF
  HANDLE FileHandle; // [rsp+E8h] [rbp+20h] BYREF

  v12 = a2;
  FileHandle = (HANDLE)-1LL;
  v8[1] = 0;
  *(&v11.Length + 1) = 0;
  memset(&v11.Attributes + 1, 0, 20);
  IoStatusBlock = 0LL;
  v4 = 512;
  v9 = &v12;
  v8[0] = 524296;
  v11.Length = 48;
  v11.RootDirectory = a1;
  v11.Attributes = 64;
  v11.ObjectName = (PUNICODE_STRING)v8;
  v5 = NtCreateFile(&FileHandle, 0x100080u, &v11, &IoStatusBlock, 0LL, 0x80u, 0, 1u, 0x2020u, 0LL, 0);
  if ( v5 >= 0 )
  {
    while ( 1 )
    {
      if ( *a3 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a3);
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      *a3 = Heap;
      if ( !Heap )
        break;
      v5 = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v4, FileNameInformation);
      v4 *= 2;
      if ( v5 != -2147483643 )
        goto LABEL_8;
    }
    v5 = -1073741670;
  }
LABEL_8:
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  return (unsigned int)v5;
}
