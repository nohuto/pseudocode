/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x14004F784
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F4D0 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCreateEndpoint @ 0x1400872D0 (QimInspectCreateEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400875B0 (QimMatchPolicyForTCPConnection.c)
 *     QimInspectCleanupEndpoint @ 0x14008F600 (QimInspectCleanupEndpoint.c)
 *     QimInspectAssociateQoS @ 0x14011BC94 (QimInspectAssociateQoS.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14011C4F8 (InetInspectDereferenceQoSFlowHandle.c)
 *     QimInspectSetQoS @ 0x14012BF38 (QimInspectSetQoS.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x14016DDB0 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1)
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
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
