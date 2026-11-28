/*
 * XREFs of SiQuerySystemInformationString @ 0x18035E098
 * Callers:
 *     SyspartGetSystemPartition @ 0x18035E1A4 (SyspartGetSystemPartition.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall SiQuerySystemInformationString(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  NTSTATUS SystemInformation; // eax
  NTSTATUS v8; // ebx
  const void **Heap; // rax
  const void **v10; // rdi
  unsigned int v11; // eax
  SIZE_T Size; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(Size) = 0;
  SystemInformation = NtQuerySystemInformation(SystemSystemPartitionInformation, 0LL, 0, (PULONG)&Size);
  v8 = SystemInformation;
  if ( SystemInformation == -1073741789 )
  {
    Heap = (const void **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    v10 = Heap;
    if ( Heap )
    {
      v8 = NtQuerySystemInformation(SystemSystemPartitionInformation, Heap, Size, (PULONG)&Size);
      if ( v8 >= 0 )
      {
        v11 = *(unsigned __int16 *)v10 + 2;
        *a4 = v11;
        if ( v11 <= a3 )
          memcpy_0(a2, v10[1], v11);
        else
          v8 = -1073741789;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else if ( SystemInformation >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v8;
}
