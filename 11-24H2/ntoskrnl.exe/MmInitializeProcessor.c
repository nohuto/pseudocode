/*
 * XREFs of MmInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 *     MiInitNucleus
 * Callees:
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     KeGetProcessorNodeNumber
 *     MiAllocatePrcb
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiInitializePageColorBase
 *     MiReservePtes
 */

__int64 __fastcall MmInitializeProcessor(struct _KPRCB *a1)
{
  __int64 ProcessorNodeNumber; // rbx
  _DWORD *Prcb; // rax
  _QWORD *v4; // rsi
  __int64 result; // rax
  unsigned __int64 v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[1] = 0LL;
  if ( a1->Number )
  {
    a1->PteBitCache = -1LL;
  }
  ProcessorNodeNumber = (unsigned __int16)KeGetProcessorNodeNumber((__int64)a1);
  Prcb = MiAllocatePrcb(ProcessorNodeNumber);
  v4 = Prcb;
  if ( !Prcb )
  {
    return 0LL;
  }
  Prcb[80] = 0;
  a1->NodeColor = *(unsigned __int8 *)(57216 * ProcessorNodeNumber + qword_140E38D90 + 15144);
  a1->PageColor = ExGenRandom(1);
  MiInitializePageColorBase(0LL, 3, ProcessorNodeNumber + 1, (__int64)v7);
  v7[0] = &a1->PageColor;
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)(v4 + 1), (__int64)v7, 15, 8) )
  {
LABEL_6:
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  v6 = MiReservePtes((__int64)&qword_140E376E8, 1u);
  v4[42] = v6;
  if ( !v6 )
  {
    MiDeleteUltraThreadContext((__int64)(v4 + 1));
    goto LABEL_6;
  }
  result = 1LL;
  v4[41] = *(_QWORD *)(384 * ProcessorNodeNumber + qword_140E2DC78 + 376);
  a1->MmInternal = v4;
  return result;
}
