/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaOffloaded
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaOffloaded(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  volatile signed __int32 *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = (volatile signed __int32 *)a1;
  v1 = IPsecDriverSaOffloaded((__int64)engineHandle, *(_QWORD *)(a1 + 288), *(unsigned int *)(a1 + 216));
  if ( v1 )
  {
    WfpReportSysErrorAsNtStatus(v2, "IPsecDriverSaOffloaded", v1);
  }
  IPSecDeRefSa(6LL, &v3);
  IPSecDerefOutstandingUpcall();
}
