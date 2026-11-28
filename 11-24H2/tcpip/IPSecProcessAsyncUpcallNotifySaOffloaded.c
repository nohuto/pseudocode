/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x14026F030
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecProcessAsyncUpcallNotifySaOffloaded(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = IPsecDriverSaOffloaded(engineHandle, *(_QWORD *)(a1 + 288), *(unsigned int *)(a1 + 216));
  if ( v1 )
    WfpReportSysErrorAsNtStatus(v2, (int)"IPsecDriverSaOffloaded", v1);
  IPSecDeRefSa(6LL, &v4);
  return IPSecDerefOutstandingUpcall();
}
