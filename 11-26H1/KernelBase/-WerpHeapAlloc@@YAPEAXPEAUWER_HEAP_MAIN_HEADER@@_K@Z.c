/*
 * XREFs of ?WerpHeapAlloc@@YAPEAXPEAUWER_HEAP_MAIN_HEADER@@_K@Z @ 0x1800A7D60
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800A601C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x1800A6C40 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 *     WerpRegisterDumpCollection @ 0x18015FC84 (WerpRegisterDumpCollection.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     WerpHeapLock @ 0x1800A8090 (WerpHeapLock.c)
 *     GetSystemInfo @ 0x1800A80D0 (GetSystemInfo.c)
 *     WerpHeapUnLock @ 0x1800A8290 (WerpHeapUnLock.c)
 *     WerpHeapGetBlockFromFreeList @ 0x1800A8304 (WerpHeapGetBlockFromFreeList.c)
 *     VirtualFreeEx @ 0x1800A98B0 (VirtualFreeEx.c)
 */

char *__fastcall WerpHeapAlloc(struct WER_HEAP_MAIN_HEADER *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // r8
  int v4; // eax
  unsigned __int64 v5; // rdx
  ULONG_PTR v6; // r14
  unsigned __int64 dwPageSize; // r13
  char v8; // si
  _QWORD *BlockFromFreeList; // rbx
  char v10; // r15
  char *v11; // r14
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  int v14; // eax
  const CHAR *v16; // r8
  ULONG AllocationType; // [rsp+20h] [rbp-98h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-78h] BYREF
  char *v19; // [rsp+48h] [rbp-70h]
  _SYSTEM_INFO SystemInfo; // [rsp+50h] [rbp-68h] BYREF
  bool v21; // [rsp+D0h] [rbp+18h]
  PVOID BaseAddress; // [rsp+D8h] [rbp+20h] BYREF

  if ( !a1 || !a2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/Heap/%u:%u: ERROR Invalid arguments\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      361);
    SetLastError_0(0x57u);
    return 0LL;
  }
  v3 = a2 + 40;
  if ( a2 + 40 < a2 )
  {
    v3 = -1LL;
    v4 = -2147024362;
    v5 = 6LL;
  }
  else
  {
    v4 = 0;
    v5 = a2 + 47;
  }
  if ( v4 < 0 )
  {
    AllocationType = 374;
    v16 = "WER/Heap/%u:%u: ERROR Arithmetic overflow when calculating block size\n";
LABEL_38:
    DbgPrintEx(0x96u, 0, v16, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), AllocationType);
    return 0LL;
  }
  if ( v5 < v3 )
  {
    AllocationType = 385;
    v16 = "WER/Heap/%u:%u: ERROR Arithmetic overflow when aligning block size\n";
    goto LABEL_38;
  }
  v6 = v5 & 0xFFFFFFFFFFFFFFF8uLL;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  dwPageSize = SystemInfo.dwPageSize;
  if ( !SystemInfo.dwPageSize )
  {
    AllocationType = 403;
    v16 = "WER/Heap/%u:%u: ERROR Invalid page size, GetSystemInfo  may have failed\n";
    goto LABEL_38;
  }
  v8 = 0;
  BlockFromFreeList = 0LL;
  v19 = 0LL;
  v10 = 0;
  v21 = 0;
  if ( !(unsigned __int8)WerpHeapLock(a1) )
  {
    AllocationType = 409;
    v16 = "WER/Heap/%u:%u: ERROR Failed to lock the heap\n";
    goto LABEL_38;
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    if ( *((_QWORD *)a1 + 8) )
    {
      BlockFromFreeList = (_QWORD *)WerpHeapGetBlockFromFreeList(a1, v6 - 40);
      v21 = BlockFromFreeList != 0LL;
    }
    if ( !BlockFromFreeList )
    {
      v13 = *((_QWORD *)a1 + 7) % dwPageSize;
      if ( (unsigned int)(dwPageSize - v13) >= v6 && (_DWORD)v13 )
        BlockFromFreeList = (_QWORD *)*((_QWORD *)a1 + 7);
      else
        v8 = 1;
    }
    if ( !v8 )
      goto LABEL_14;
  }
  else
  {
    v8 = 1;
  }
  RegionSize = v6;
  BaseAddress = 0LL;
  v14 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
    BlockFromFreeList = 0LL;
  }
  else
  {
    BlockFromFreeList = BaseAddress;
  }
  if ( BlockFromFreeList )
  {
LABEL_14:
    if ( !v21 )
    {
      *((_QWORD *)a1 + 7) = (char *)BlockFromFreeList + v6;
      BlockFromFreeList[3] = (unsigned int)(v6 - 40);
    }
    v11 = (char *)(BlockFromFreeList + 5);
    BlockFromFreeList[2] = BlockFromFreeList + 5;
    *((_DWORD *)BlockFromFreeList + 8) = 1;
    BlockFromFreeList[1] = 0LL;
    *BlockFromFreeList = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 4) )
      *((_QWORD *)a1 + 4) = BlockFromFreeList;
    v12 = *((_QWORD *)a1 + 5);
    if ( v12 )
      *(_QWORD *)(v12 + 8) = BlockFromFreeList;
    *((_QWORD *)a1 + 5) = BlockFromFreeList;
    v10 = 1;
    goto LABEL_31;
  }
  v11 = v19;
LABEL_31:
  WerpHeapUnLock(a1);
  if ( !v10 && BlockFromFreeList )
  {
    if ( v8 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BlockFromFreeList, 0LL, 0x8000u);
  }
  return v11;
}
