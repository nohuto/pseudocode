/*
 * XREFs of IopAllocateMiniCompletionPacket
 * Callers:
 *     AlpcpQueueIoCompletion
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     IoSetIoCompletionEx
 *     IoSetIoCompletionEx3
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     RtlpInterlockedPopEntrySList
 */

_BYTE *__fastcall IopAllocateMiniCompletionPacket(char a1, char a2)
{
  char v3; // di
  struct _KPRCB *CurrentPrcb; // rsi
  _GENERAL_LOOKASIDE *P; // rbx
  _BYTE *result; // rax
  _GENERAL_LOOKASIDE *L; // rbx
  SIZE_T v8; // rdx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  ExtendedParameters = 0LL;
  if ( a1 == 4 )
  {
    v8 = 80LL;
LABEL_6:
    *(_BYTE *)&ExtendedParameters.0 = 1;
    ExtendedParameters.PreferredNode = 0;
    result = ExAllocatePool3(POOL_FLAG_NON_PAGED, v8, ' pcI', &ExtendedParameters, 1u);
    goto LABEL_7;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[7].P;
  ++P->TotalAllocates;
  result = RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( result )
  {
    goto LABEL_4;
  }
  ++P->AllocateMisses;
  L = CurrentPrcb->PPLookasideList[7].L;
  ++L->TotalAllocates;
  result = RtlpInterlockedPopEntrySList(&L->ListHead);
  if ( result )
  {
    goto LABEL_4;
  }
  ++L->AllocateMisses;
  v8 = 56LL;
  if ( !a2 )
  {
    goto LABEL_6;
  }
  v3 = 3;
  result = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x38uLL, ' pcI');
LABEL_7:
  if ( result )
  {
LABEL_4:
    result[16] = v3;
  }
  return result;
}
