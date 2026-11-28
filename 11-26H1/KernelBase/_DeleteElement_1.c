/*
 * XREFs of _DeleteElement_1 @ 0x180125D60
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x1800A6AAC (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 */

__int64 __fastcall DeleteElement_1(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v4; // rax
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  unsigned int v6; // ebx

  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2312));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2320));
    v4 = *a2;
    if ( a3 )
      *a3 = v4;
    else
      *(_QWORD *)(a1 + 2304) = v4;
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
          1449,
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
      1425);
    return 2147942487LL;
  }
}
