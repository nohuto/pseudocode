/*
 * XREFs of AslGuidToString_UStr
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslGuidToString_UStr(__int64 a1, unsigned int *a2)
{
  wchar_t *Heap; // r14
  unsigned int v5; // ebx
  int v6; // eax

  *(_DWORD *)a1 = 5111884;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x4EuLL);
  if ( Heap )
  {
    v6 = RtlStringCchPrintfW(
           Heap,
           (unsigned __int64)*(unsigned __int16 *)(a1 + 2) >> 1,
           L"{%08lx-%04hx-%04hx-%02hx%02hx-%02hx%02hx%02hx%02hx%02hx%02hx}",
           *a2,
           *((unsigned __int16 *)a2 + 2),
           *((unsigned __int16 *)a2 + 3),
           *((unsigned __int8 *)a2 + 8),
           *((unsigned __int8 *)a2 + 9),
           *((unsigned __int8 *)a2 + 10),
           *((unsigned __int8 *)a2 + 11),
           *((unsigned __int8 *)a2 + 12),
           *((unsigned __int8 *)a2 + 13),
           *((unsigned __int8 *)a2 + 14),
           *((unsigned __int8 *)a2 + 15));
    v5 = v6;
    if ( v6 >= 0 )
    {
      *(_QWORD *)(a1 + 8) = Heap;
      Heap = 0LL;
      v5 = 0;
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslGuidToString_UStr", 266LL, (__int64)"RtlStringCchPrintfW failed [%x]", v6);
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"AslGuidToString_UStr", 246LL, (__int64)"Out of memory");
    v5 = -1073741801;
  }
  AslFree(NtCurrentPeb()->ProcessHeap, Heap);
  return v5;
}
