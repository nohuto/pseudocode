/*
 * XREFs of IPSecCreateSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecCreateLarvalInboundSa
 * Callees:
 *     __security_check_cookie
 *     EtwEx_tidActivityInfoTransfer
 *     IPSecCreateLockSa
 *     IPSecCreateSaV4
 *     IPSecCreateSaV6
 *     IPSecInitRefSa
 *     IPSecRefOffloadParams
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 *     WfpTraceActivityIdStart
 */

__int64 __fastcall IPSecCreateSa(__int64 *a1, int a2, const GUID *a3)
{
  __int64 v5; // rdx
  __int64 FastRWLock; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  GUID v21; // [rsp+48h] [rbp-30h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v20);
    if ( !FastRWLock )
    {
      v9 = v20;
      *(_DWORD *)(v20 + 120) = 4;
      goto LABEL_4;
    }
LABEL_9:
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateSa", 3415LL);
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v20);
  if ( FastRWLock )
  {
    goto LABEL_9;
  }
  v9 = v20;
  *(_DWORD *)(v20 + 120) = 6;
LABEL_4:
  WfpTraceActivityIdStart(v9, v5, v7, v8);
  *(_QWORD *)v21.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v21.Data1 = v9;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v19) = 0;
    EtwEx_tidActivityInfoTransfer(v11, v10, &v21, a3, v17, v18, v19);
  }
  v12 = v20;
  IPSecCreateLockSa(v20);
  IPSecInitRefSa((_DWORD *)v12);
  IPSecRefOffloadParams(v13, (volatile signed __int32 *)v12);
  *(_DWORD *)(v12 + 116) = 0;
  *(_QWORD *)(v12 + 912) = v12 + 904;
  *(_QWORD *)(v12 + 904) = v12 + 904;
  *(_QWORD *)(v12 + 488) = v12 + 480;
  *(_QWORD *)(v12 + 480) = v12 + 480;
  v14 = v20;
  v15 = v20 + 984;
  *(_QWORD *)(v20 + 944) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  *(_OWORD *)v15 = 0LL;
  *(_QWORD *)(v15 + 16) = 0LL;
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)v15);
  if ( FastRWLock )
  {
    goto LABEL_9;
  }
  *(_OWORD *)(v14 + 376) = 0LL;
  *(_OWORD *)(v14 + 392) = 0LL;
  *(_OWORD *)(v14 + 1016) = 0LL;
  *(_OWORD *)(v14 + 1032) = 0LL;
  *(_DWORD *)(v14 + 1024) = -1;
  *(_DWORD *)(v14 + 1028) = -1;
  *(_DWORD *)(v14 + 1032) = -1;
  *(_BYTE *)(v14 + 1044) = 1;
  *a1 = v14;
  return FastRWLock;
}
