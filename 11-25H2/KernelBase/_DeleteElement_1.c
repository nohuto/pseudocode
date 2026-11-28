/*
 * XREFs of _DeleteElement_1 @ 0x180122738
 * Callers:
 *     WerpUnregisterDumpCollection @ 0x1801224A0 (WerpUnregisterDumpCollection.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A48C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x18008AD90 (WerpGetHeapHandle.c)
 */

__int64 __fastcall DeleteElement_1(__int64 a1, void **a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  void *v5; // rax
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2312));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2320));
    v5 = *a2;
    if ( a3 )
      *a3 = v5;
    else
      *(_QWORD *)(a1 + 2304) = v5;
    HeapHandle = WerpGetHeapHandle();
    if ( HeapHandle )
    {
      if ( !WerpHeapFree(HeapHandle, a2) )
      {
        v3 = -2147467259;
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
    return v3;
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
