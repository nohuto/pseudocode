/*
 * XREFs of WfpAleInitNonTCPRedirectionInjectionHandle @ 0x14007018C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x14005563C (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 */

__int64 WfpAleInitNonTCPRedirectionInjectionHandle()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx

  v0 = FwpsInjectionHandleCreate0(0, 2u, &gNonTCPRedirectionInjectionHandle);
  v1 = v0;
  if ( v0 < 0 )
    WfpReportStatus((unsigned int)v0, "WfpAleInitNonTCPRedirectionInjectionHandle", 3539LL);
  return v1;
}
