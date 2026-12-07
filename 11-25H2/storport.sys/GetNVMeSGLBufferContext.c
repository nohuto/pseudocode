/*
 * XREFs of GetNVMeSGLBufferContext
 * Callers:
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 *     NvmeSplitIoParallel
 * Callees:
 *     AllocateNVMeSGLBufferContext
 */

_SLIST_ENTRY *__fastcall GetNVMeSGLBufferContext(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  PSLIST_ENTRY v5; // r8
  unsigned __int16 *v6; // rax
  unsigned int v7; // r8d
  _SLIST_ENTRY *result; // rax

  v3 = a2;
  v4 = a2;
  v5 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(a1 + 896) + 8LL * a2));
  if ( v5 )
  {
    return v5;
  }
  v6 = *(unsigned __int16 **)(56 * v4 + *((_QWORD *)g_CpuInfo + 4) + 48);
  if ( v6 )
  {
    v7 = *v6;
  }
  else
  {
    v7 = 0x80000000;
  }
  result = (_SLIST_ENTRY *)AllocateNVMeSGLBufferContext(a1, v3, v7);
  v5 = result;
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 896) + 8 * v3) + 16LL));
    return v5;
  }
  return result;
}
