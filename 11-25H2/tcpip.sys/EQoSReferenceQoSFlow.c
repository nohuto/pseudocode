/*
 * XREFs of EQoSReferenceQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpGetQoSFlowHandle
 *     InetInspectQueryQoSFlowHandle
 *     IppInspectLocalDatagramsOut
 *     QimInspectCreateEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_14022FF40) )
    {
      v3 = *(_QWORD *)(qword_14022FF38 + 8);
      v5 = v2;
      v1 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
