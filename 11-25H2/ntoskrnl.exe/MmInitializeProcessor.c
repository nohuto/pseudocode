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

__int64 __fastcall MmInitializeProcessor(__int64 a1)
{
  __int64 ProcessorNodeNumber; // rbx
  unsigned __int64 Prcb; // rax
  _QWORD *v4; // rsi
  __int64 result; // rax
  unsigned __int64 v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[1] = 0LL;
  if ( *(_DWORD *)(a1 + 36) )
  {
    *(_QWORD *)(a1 + 36784) = -1LL;
  }
  ProcessorNodeNumber = (unsigned __int16)KeGetProcessorNodeNumber(a1);
  Prcb = MiAllocatePrcb(ProcessorNodeNumber);
  v4 = (_QWORD *)Prcb;
  if ( !Prcb )
  {
    return 0LL;
  }
  *(_DWORD *)(Prcb + 320) = 0;
  *(_DWORD *)(a1 + 34644) = *(unsigned __int8 *)(57216 * ProcessorNodeNumber + qword_140E38E90 + 15144);
  *(_DWORD *)(a1 + 34640) = ExGenRandom(1);
  MiInitializePageColorBase(0LL, 3, ProcessorNodeNumber + 1, (__int64)v7);
  v7[0] = a1 + 34640;
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)(v4 + 1), (__int64)v7, 15, 8) )
  {
LABEL_6:
    ExFreePoolWithTag(v4, 0);
    return 0LL;
  }
  v6 = MiReservePtes((__int64)&qword_140E377E8, 1u);
  v4[42] = v6;
  if ( !v6 )
  {
    MiDeleteUltraThreadContext((__int64)(v4 + 1));
    goto LABEL_6;
  }
  result = 1LL;
  v4[41] = *(_QWORD *)(384 * ProcessorNodeNumber + qword_140E2DD78 + 376);
  *(_QWORD *)(a1 + 34872) = v4;
  return result;
}
