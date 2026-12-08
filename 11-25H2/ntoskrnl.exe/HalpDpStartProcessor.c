/*
 * XREFs of HalpDpStartProcessor
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     HalGetProcessorIdByNtNumber
 *     HalpInterruptStartProcessor
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeBugCheckEx
 */

__int64 __fastcall HalpDpStartProcessor(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, unsigned int a4)
{
  int v4; // edi
  ULONG_PTR v5; // rsi
  ULONG_PTR MaximumRegisteredProcessorCount; // r14
  unsigned int i; // eax
  ULONG_PTR v11; // rbx
  __int64 result; // rax

  v4 = 0;
  v5 = (unsigned int)BugCheckParameter2;
  MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount();
  if ( (int)HalGetProcessorIdByNtNumber(v5) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, (unsigned int)v5, (unsigned int)MaximumRegisteredProcessorCount, 0LL);
  }
  for ( i = 0; i < a4; ++i )
  {
    if ( !*(_DWORD *)(a2 + 4LL * i) )
    {
      v4 = *(_DWORD *)(a3 + 4LL * i);
      v11 = v5;
      goto LABEL_8;
    }
  }
  v11 = v5;
  if ( i == a4 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, v5, 0LL, 1uLL);
  }
LABEL_8:
  result = HalpInterruptStartProcessor(v5, v4, 3, (const void *)(HalpHiberProcState + 1472 * v11));
  if ( (_DWORD)result != 4 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, v11, MaximumRegisteredProcessorCount, 2uLL);
  }
  return result;
}
