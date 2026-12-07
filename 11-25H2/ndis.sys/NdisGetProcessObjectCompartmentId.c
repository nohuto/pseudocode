/*
 * XREFs of NdisGetProcessObjectCompartmentId
 * Callers:
 *     ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 * Callees:
 *     NdisGetJobObjectCompartmentId
 *     NdisGetSessionCompartmentId
 */

__int64 __fastcall NdisGetProcessObjectCompartmentId(__int64 a1)
{
  __int64 ProcessJob; // rax
  unsigned int ProcessSessionId; // eax

  ProcessJob = PsGetProcessJob();
  if ( ProcessJob )
  {
    return NdisGetJobObjectCompartmentId(ProcessJob);
  }
  ProcessSessionId = PsGetProcessSessionId(a1);
  return NdisGetSessionCompartmentId(ProcessSessionId);
}
