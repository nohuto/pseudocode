/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x14004F6E4
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CE60 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F430 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCreateEndpoint @ 0x140086F10 (QimInspectCreateEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400871F0 (QimMatchPolicyForTCPConnection.c)
 *     QimInspectCleanupEndpoint @ 0x14008F240 (QimInspectCleanupEndpoint.c)
 *     QimInspectAssociateQoS @ 0x14011B9F4 (QimInspectAssociateQoS.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14011C258 (InetInspectDereferenceQoSFlowHandle.c)
 *     QimInspectSetQoS @ 0x14012BC98 (QimInspectSetQoS.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x14016DFC0 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F664 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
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
    if ( RoReferenceEx(&dword_140230040) )
    {
      v3 = *(_QWORD *)(qword_140230038 + 8);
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
