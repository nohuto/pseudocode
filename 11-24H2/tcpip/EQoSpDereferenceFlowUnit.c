/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x140121C98
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSCleanupQoSProfile @ 0x140172FAC (EQoSCleanupQoSProfile.c)
 *     EQoSUpdateQoSProfile @ 0x140173218 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x140172B94 (EQoSDeleteQoSFlow.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  __int64 v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    v2 = *((_QWORD *)Entry + 4);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow(v2);
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
