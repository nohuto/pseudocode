/*
 * XREFs of EQoSpGetQoSFlowHandle
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 * Callees:
 *     EQoSReferenceQoSFlow
 */

__int64 __fastcall EQoSpGetQoSFlowHandle(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    EQoSReferenceQoSFlow(v1);
  }
  return v1;
}
