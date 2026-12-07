/*
 * XREFs of KiInitializeSystemSubNodeEnumerationContext
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiConfigureCooperativeIdleSearchContextTargets
 *     KiGetNextClockOwner
 *     KiGetNumberOfActiveSubNodes
 *     KiRemoveForceParkedProcessorsFromAffinity
 * Callees:
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall KiInitializeSystemSubNodeEnumerationContext(__int64 a1, __int16 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx

  *(_QWORD *)(a1 + 8) = 0LL;
  LOWORD(v2) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v3 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_WORD *)a1 = v2;
  if ( *(_WORD *)(a1 + 2) )
  {
    *(_DWORD *)(a1 + 4) = 1;
    if ( (unsigned __int16)KeNumberNodes == 1 )
    {
      goto LABEL_8;
    }
    v2 = *(unsigned int *)(qword_140E2DD50
                         + 4LL * ((unsigned __int16)KeNumberNodes * (unsigned int)(unsigned __int16)v2 + 1));
  }
  else
  {
    v2 = (unsigned __int16)v2;
    *(_WORD *)(a1 + 2) = 1;
  }
  if ( (_DWORD)v2 == -1 )
  {
LABEL_8:
    *(_WORD *)a1 = -1;
    goto LABEL_5;
  }
  v3 = *((_QWORD *)&KeNodeBlock + v2);
LABEL_5:
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  return RtlCopyVolatileMemory((volatile void *)(a1 + 16), (const volatile void *)(v3 + 16), 0x10uLL);
}
