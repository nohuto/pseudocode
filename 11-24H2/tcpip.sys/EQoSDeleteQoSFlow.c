/*
 * XREFs of EQoSDeleteQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpDereferenceFlowUnit
 *     QimInspectSetQoS
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 EQoSDeleteQoSFlow()
{
  unsigned int v0; // ebx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  if ( RoReferenceEx(&dword_140230040) )
  {
    v2 = *(_QWORD *)(qword_140230038 + 8);
    v4 = v1;
    (*(void (__fastcall **)(__int64 *))(v2 + 24))(&v4);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v0;
}
