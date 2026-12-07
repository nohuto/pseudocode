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

__int64 __fastcall HalpDpStartProcessor(__int64 BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  ULONG_PTR v5; // rsi
  unsigned int v6; // ebp
  ULONG_PTR MaximumRegisteredProcessorCount; // r14
  unsigned int i; // eax
  ULONG_PTR v11; // rbx
  __int64 result; // rax
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  v5 = (unsigned int)BugCheckParameter2;
  LODWORD(BugCheckParameter3[0]) = 0;
  v6 = a4;
  MaximumRegisteredProcessorCount = (unsigned int)HalpQueryMaximumRegisteredProcessorCount(
                                                    BugCheckParameter2,
                                                    a2,
                                                    a3,
                                                    a4);
  if ( (int)HalGetProcessorIdByNtNumber(v5, (__int64)BugCheckParameter3) < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, (unsigned int)v5, (unsigned int)MaximumRegisteredProcessorCount, 0LL);
  }
  for ( i = 0; i < v6; ++i )
  {
    if ( *(_DWORD *)(a2 + 4LL * i) == LODWORD(BugCheckParameter3[0]) )
    {
      v4 = *(_DWORD *)(a3 + 4LL * i);
      v11 = v5;
      goto LABEL_8;
    }
  }
  v11 = v5;
  if ( i == v6 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, v5, LODWORD(BugCheckParameter3[0]), 1uLL);
  }
LABEL_8:
  result = HalpInterruptStartProcessor(v5, v4, 3LL, (const void *)(HalpHiberProcState + 1472 * v11));
  if ( (_DWORD)result != 4 )
  {
    KeBugCheckEx(0x5Cu, 0x2001uLL, v11, MaximumRegisteredProcessorCount, 2uLL);
  }
  return result;
}
