/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaExpiration @ 0x14026EFD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x14027EDA8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecProcessAsyncUpcallNotifySaExpiration(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  __int64 v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[36];
  v2 = a1[56];
  v3 = a1[52];
  v7 = a1;
  v4 = IPsecDriverExpire(engineHandle, v1, v3, v2);
  if ( v4 )
    WfpReportSysErrorAsNtStatus(v5, (int)"IPsecDriverExpire", v4);
  IPSecDeRefSa(v5, &v7);
  return IPSecDerefOutstandingUpcall();
}
