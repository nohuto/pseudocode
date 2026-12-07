/*
 * XREFs of WfpAleInitNonTCPRedirectionInjectionHandle
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     WfpReportStatus
 */

__int64 WfpAleInitNonTCPRedirectionInjectionHandle()
{
  NTSTATUS v0; // eax
  unsigned __int32 v1; // ebx

  v0 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
  v1 = v0;
  if ( v0 < 0 )
  {
    WfpReportStatus(v0, "WfpAleInitNonTCPRedirectionInjectionHandle", 3539LL);
  }
  return v1;
}
