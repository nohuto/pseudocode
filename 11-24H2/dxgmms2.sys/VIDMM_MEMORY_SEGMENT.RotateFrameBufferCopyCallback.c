/*
 * XREFs of ?RotateFrameBufferCopyCallback@VIDMM_MEMORY_SEGMENT@@KAJPEAU_MDL@@0PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::RotateFrameBufferCopyCallback(struct _MDL *a1, struct _MDL *a2, char *a3)
{
  __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 LogicalAddress; // rbp
  unsigned __int64 *v8; // r14
  char *ByteCount; // rbx
  struct VIDMM_GLOBAL_ALLOC *v10; // rdx
  __int64 result; // rax
  int v12; // eax
  unsigned int v13; // ebx

  v5 = *(_QWORD *)a3;
  v6 = *(_QWORD *)(*((_QWORD *)a3 + 1) + 24LL);
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 40232) + 8LL * (*(_DWORD *)(v5 + 24) & 0x3F)) + 476LL) & 0x20) == 0 )
  {
    return 3221225473LL;
  }
  LogicalAddress = 0LL;
  v8 = (unsigned __int64 *)(a3 + 32);
  if ( *(_BYTE *)(v6 + 40107)
    && (LogicalAddress = VidMmiGetLogicalAddress(*(void **)(v5 + 392), *v8),
        v12 = SysMmMapIommuRange(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 224LL), LogicalAddress, (__int64)a2, 0LL),
        v13 = v12,
        v12 < 0) )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)a3, v12);
    result = v13;
    WdLogGlobalForLineNumber = 3152;
  }
  else
  {
    ByteCount = (char *)a2->ByteCount;
    VIDMM_GLOBAL::MemoryTransfer(
      (VIDMM_GLOBAL *)v6,
      *(struct VIDMM_GLOBAL_ALLOC **)a3,
      ByteCount,
      *v8,
      0LL,
      0LL,
      a2,
      *((struct VIDMM_SEGMENT **)a3 + 1),
      (union _LARGE_INTEGER *)a3 + 2,
      0LL,
      *(DXGK_TRANSFERFLAGS *)(a3 + 24));
    v10 = *(struct VIDMM_GLOBAL_ALLOC **)a3;
    *v8 += (unsigned __int64)ByteCount;
    VIDMM_GLOBAL::WaitForAllPagingEngines((VIDMM_GLOBAL *)v6, v10);
    VIDMM_GLOBAL::FlushScratchGpuVaRanges((VIDMM_GLOBAL *)v6, *(_DWORD *)(*(_QWORD *)a3 + 24LL) & 0x3F);
    if ( *(_BYTE *)(v6 + 40107) )
    {
      SysMmUnmapIommuRange(*(_QWORD *)(*(_QWORD *)(v6 + 24) + 224LL), LogicalAddress, (__int64)a2, 0LL);
    }
    return 0LL;
  }
  return result;
}
