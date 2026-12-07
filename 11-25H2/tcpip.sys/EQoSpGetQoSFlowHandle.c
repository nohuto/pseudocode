/*
 * XREFs of EQoSpGetQoSFlowHandle
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 * Callees:
 *     EQoSReferenceQoSFlow
 */

__int64 __fastcall EQoSpGetQoSFlowHandle(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    EQoSReferenceQoSFlow(v2, a2);
  }
  return v2;
}
