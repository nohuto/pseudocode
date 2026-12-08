/*
 * XREFs of IPSecUpcallNotifySaNegotiation
 * Callers:
 *     IPSecInitiatorNegotiateSa
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     memset
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecUpcallNotifySaNegotiation(volatile signed __int32 *a1, void *a2, int a3, _OWORD *a4)
{
  _QWORD *v4; // rdi
  int v8; // r14d
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  PVOID v16; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = a2;
  v4 = 0LL;
  v16 = 0LL;
  v8 = 0;
  v9 = 0;
  if ( IPSecCanProcessUpcallAndRef() )
  {
    v17 = 0LL;
    v8 = 1;
    v9 = 1;
    v12 = WfpAllocFromNPagedLookasideList(&stru_14022DC00, &v17);
    v13 = v12;
    if ( v12 )
    {
      WfpReportErrorIPSec(v12, "IPSecCreateNegotiationContext", 117LL);
      goto LABEL_11;
    }
    v4 = v17;
    memset(v17, 0, 0x50uLL);
    *v4 = a1;
    v16 = v4;
    *((_DWORD *)v4 + 2) = a3;
    if ( a4 )
    {
      *((_OWORD *)v4 + 1) = *a4;
      *((_OWORD *)v4 + 2) = a4[1];
      *((_OWORD *)v4 + 3) = a4[2];
      *((_OWORD *)v4 + 4) = a4[3];
    }
    IPSecRefOffloadParams(v14, a1);
    v11 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifySaNegotiation, (__int64)v4);
  }
  else
  {
    v11 = WfpReportSysErrorAsNtStatus(v10, "IPSecUpcallNotifySaNegotiation", -1073741696);
  }
  v13 = v11;
  if ( !v11 )
  {
    return v13;
  }
  if ( v8 )
  {
    IPSecDeRefSa(5LL, (volatile signed __int32 **)v4);
  }
LABEL_11:
  if ( v4 )
  {
    WfpFreeToNPagedLookAsideList(&stru_14022DC00, &v16);
  }
  if ( v9 )
  {
    IPSecDerefOutstandingUpcall();
  }
  WfpReportErrorIPSec(v13, "IPSecUpcallNotifySaNegotiation", 392LL);
  return v13;
}
