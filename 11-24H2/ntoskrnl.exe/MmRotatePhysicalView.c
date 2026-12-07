/*
 * XREFs of MmRotatePhysicalView
 * Callers:
 *     <none>
 * Callees:
 *     MiGetProcessPartition
 *     MiGetVadCacheAttribute
 *     MiLogVirtualRotateEvent
 *     MiObtainReferencedVadEx
 *     MiReplaceRotateWithDemandZero
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiUnlockAndDereferenceVad
 */

NTSTATUS __stdcall MmRotatePhysicalView(
        PVOID VirtualAddress,
        PSIZE_T NumberOfBytes,
        PMDL NewMdl,
        MM_ROTATE_DIRECTION Direction,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION CopyFunction,
        PVOID Context)
{
  ULONG_PTR v6; // r12
  ULONG_PTR v7; // rdi
  char *v11; // rsi
  unsigned __int64 v12; // rbx
  struct _LIST_ENTRY *v13; // rax
  struct _LIST_ENTRY *v14; // rbp
  int VadCacheAttribute; // eax
  int v16; // eax
  NTSTATUS v17; // ebx
  PVOID v19; // r14
  SIZE_T v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 ProcessPartition; // [rsp+88h] [rbp+10h]

  LODWORD(v20) = 0;
  v6 = 0LL;
  v7 = *NumberOfBytes;
  v11 = (char *)VirtualAddress;
  if ( ((unsigned __int16)VirtualAddress & 0xFFF) != 0 )
  {
    v17 = STATUS_INVALID_PARAMETER_1;
    goto LABEL_13;
  }
  if ( (v7 & 0xFFF) != 0 )
  {
    goto LABEL_24;
  }
  if ( Direction >= MmMaximumRotateDirection )
  {
    v17 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_13;
  }
  v12 = (unsigned __int64)VirtualAddress + v7 - 1;
  if ( v12 <= (unsigned __int64)VirtualAddress )
  {
LABEL_24:
    v17 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_13;
  }
  ProcessPartition = MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  v13 = MiObtainReferencedVadEx((unsigned __int64)v11, 0, (int *)&v20);
  v14 = v13;
  if ( !v13 )
  {
    v17 = v20;
    if ( (_DWORD)v20 == -1073741664 )
    {
      v17 = STATUS_ACCESS_VIOLATION;
    }
    goto LABEL_13;
  }
  if ( ((__int64)v13[3].Flink & 0x70) != 0x40
    || (HIDWORD(v13[1].Blink) | ((unsigned __int64)BYTE1(v13[2].Flink) << 32)) < v12 >> 12 )
  {
    v17 = STATUS_CONFLICTING_ADDRESSES;
    goto LABEL_12;
  }
  VadCacheAttribute = MiGetVadCacheAttribute((__int64)v13);
  if ( Direction > MmToFrameBufferNoCopy )
  {
    if ( Direction == MmToRegularMemoryNoCopy )
    {
      v17 = MiReplaceRotateWithDemandZeroNoCopy((__int64)v14, (unsigned __int64)v11, v12, VadCacheAttribute);
      MiUnlockAndDereferenceVad((ULONG_PTR)v14);
      *NumberOfBytes = v7;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 && v7 )
      {
        MiLogVirtualRotateEvent((__int64)v11, v7, 3);
      }
      return v17;
    }
    v19 = Context;
    v17 = v20;
    while ( v7 )
    {
      v20 = 0LL;
      v17 = MiReplaceRotateWithDemandZero(v14, (__int64)v11, v7, (__int64)CopyFunction, (__int64)v19, &v20);
      v6 += v20;
      if ( v17 == STATUS_WAS_LOCKED )
      {
        break;
      }
      v7 -= v20;
      v11 += v20;
    }
    goto LABEL_12;
  }
  if ( Direction )
  {
    v16 = MiRotateToFrameBufferNoCopy((ULONG_PTR)v14, (unsigned __int64)v11, (__int64)NewMdl, v7 >> 12);
  }
  else
  {
    v16 = MiRotateToFrameBuffer(
            ProcessPartition,
            (__int64)v14,
            (unsigned __int64)v11,
            (__int64)NewMdl,
            v7 >> 12,
            (__int64)CopyFunction,
            (__int64)Context);
  }
  v17 = v16;
  if ( v16 < 0 )
  {
LABEL_12:
    MiUnlockAndDereferenceVad((ULONG_PTR)v14);
LABEL_13:
    *NumberOfBytes = v6;
    return v17;
  }
  MiUnlockAndDereferenceVad((ULONG_PTR)v14);
  *NumberOfBytes = v7;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    if ( v7 )
    {
      MiLogVirtualRotateEvent((__int64)v11, v7, Direction);
    }
  }
  return 0;
}
