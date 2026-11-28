/*
 * XREFs of _DeleteElement_0 @ 0x1800A69D0
 * Callers:
 *     WerpUnregisterFile @ 0x1800A63EC (WerpUnregisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x1800A74C8 (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 */

__int64 __fastcall DeleteElement_0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // rax
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  unsigned int v6; // ebx

  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2312));
    v4 = *a2;
    if ( a3 )
      *a3 = v4;
    else
      *(_QWORD *)(a1 + 2280) = v4;
    HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
    if ( HeapHandle )
    {
      if ( WerpHeapFree(HeapHandle, a2) )
      {
        return 0;
      }
      else
      {
        v6 = -2147467259;
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR WerpHeapFree failed with 0x%x\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          1573,
          -2147467259);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
    return v6;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1550);
    return 2147942487LL;
  }
}
