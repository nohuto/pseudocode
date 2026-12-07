/*
 * XREFs of EQoSDereferenceQoSFlow
 * Callers:
 *     EQoSQueryPolicyQuotaHistory
 *     InetInspectDereferenceQoSFlowHandle
 *     IppInspectLocalDatagramsOut
 *     QimInspectAssociateQoS
 *     QimInspectBindEndpoint
 *     QimInspectCleanupEndpoint
 *     QimInspectCreateEndpoint
 *     QimInspectSetQoS
 *     QimMatchPolicyForTCPConnection
 *     QimUpdateUDPEndpointOnPolicyChange
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSDeReferenceQoSpContext
 *     RoReferenceEx
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_14022FF40, a2, a1) )
    {
      v4 = *(_QWORD *)(qword_14022FF38 + 8);
      v6 = v3;
      (*(void (__fastcall **)(__int64 *))(v4 + 48))(&v6);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v2;
}
