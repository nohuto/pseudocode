/*
 * XREFs of HalpInterruptParseAcpiTables
 * Callers:
 *     HalpInitializeInterrupts
 * Callees:
 *     HalpAcpiGetTable
 *     HalpInterruptParseMadt
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptParseAcpiTables(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  char *Table; // rax
  int v5; // eax
  ULONG_PTR v6; // rcx
  ULONG_PTR *v7; // rax

  v3 = 0;
  Table = HalpAcpiGetTable(a1, 1128878145, 0LL, 0LL);
  if ( Table && (v5 = HalpInterruptParseMadt((__int64)Table, a2), v3 = v5, v5 < 0) )
  {
    HalpInterruptSetProblemEx(0LL, 1, v5, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0x104u);
  }
  else
  {
    if ( !HalpInterruptMaxProcessors )
    {
      HalpInterruptMaxProcessors = 1;
    }
    if ( a2 == 1 )
    {
      v6 = HalpInterruptProcessorState;
      v7 = (ULONG_PTR *)HalpInterruptProcessorStateByNtIndex;
      HalpInterruptProcessorStateInitialized = 1;
      *(_WORD *)(HalpInterruptProcessorState + 12) = 257;
      *v7 = v6;
    }
  }
  return v3;
}
