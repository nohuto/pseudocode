/*
 * XREFs of LdrAddLoadAsDataTable
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     LdrLogNewDataDllLoad
 *     LdrpInitMuiCrits
 *     LdrRemoveLoadAsDataTable
 *     memmove
 *     RtlAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlReAllocateHeap
 */

NTSTATUS LdrAddLoadAsDataTable(
        PVOID DllHandle,
        PCWSTR FilePath,
        SIZE_T FileSize,
        HANDLE FileHandle,
        PACTIVATION_CONTEXT ActCtx)
{
  PVOID v9; // r14
  NTSTATUS v10; // edi
  unsigned int v11; // esi
  PVOID *v12; // rdx
  __int64 v13; // rax
  size_t v14; // rdi
  PVOID v15; // rax
  __int64 v16; // rcx
  PVOID *v17; // rax
  PVOID *Heap; // rax

  v9 = 0LL;
  v10 = 0;
  if ( !DllHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LdrpInitMuiCrits((__int64)DllHandle, (__int64)FilePath);
  RtlEnterCriticalSection(&LoadAsDataCrits);
  v11 = 0;
  v12 = (PVOID *)LoadAsDataTable;
  while ( v11 < LoadAsDataTableCount )
  {
    if ( v12[6 * v11] == DllHandle )
    {
      LdrRemoveLoadAsDataTable(DllHandle, 0LL, 0LL, 0);
      v12 = (PVOID *)LoadAsDataTable;
    }
    ++v11;
  }
  if ( v12 )
  {
    if ( LoadAsDataTableCount < (unsigned int)LoadAsDataTableBlockCount )
    {
      goto LABEL_6;
    }
    Heap = (PVOID *)RtlReAllocateHeap(
                      NtCurrentPeb()->ProcessHeap,
                      0,
                      LoadAsDataTable,
                      48LL * (unsigned int)(LoadAsDataTableBlockCount + 32));
    v12 = Heap;
    if ( !Heap )
    {
      v10 = STATUS_NO_MEMORY;
      goto LABEL_23;
    }
    LoadAsDataTable = Heap;
    LoadAsDataTableBlockCount += 32;
  }
  else
  {
    v17 = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x600uLL);
    v12 = v17;
    if ( !v17 )
    {
      v10 = STATUS_NO_MEMORY;
      goto LABEL_23;
    }
    LoadAsDataTable = v17;
    LoadAsDataTableBlockCount = 32;
  }
  v10 = 0;
LABEL_6:
  if ( !FilePath )
  {
LABEL_15:
    v16 = 6LL * (unsigned int)LoadAsDataTableCount;
    v12[v16] = DllHandle;
    v12[v16 + 1] = v9;
    v12[v16 + 2] = (PVOID)FileSize;
    v12[v16 + 3] = FileHandle;
    LODWORD(v12[v16 + 4]) = 1;
    v12[v16 + 5] = ActCtx;
    ++LoadAsDataTableCount;
    goto LABEL_23;
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( FilePath[v13] );
  v14 = 2 * v13;
  v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v13 + 2);
  v9 = v15;
  if ( v15 )
  {
    memmove(v15, FilePath, v14);
    v10 = 0;
    v12 = (PVOID *)LoadAsDataTable;
    goto LABEL_15;
  }
  v10 = STATUS_NO_MEMORY;
LABEL_23:
  RtlLeaveCriticalSection(&LoadAsDataCrits);
  if ( v10 >= 0 )
  {
    if ( FilePath )
    {
      LdrLogNewDataDllLoad((__int64)DllHandle, FilePath);
    }
  }
  return v10;
}
