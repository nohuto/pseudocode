/*
 * XREFs of IPSecCreateSa @ 0x14011FAE4
 * Callers:
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     EtwEx_tidActivityInfoTransfer @ 0x1400F7CF0 (EtwEx_tidActivityInfoTransfer.c)
 *     WfpCreateFastRWLock @ 0x14011FCB8 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x14013FFE0 (WfpTraceActivityIdStart.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecCreateSaV4 @ 0x14026435C (IPSecCreateSaV4.c)
 *     IPSecInitRefSa @ 0x140264970 (IPSecInitRefSa.c)
 *     IPSecCreateLockSa @ 0x140264988 (IPSecCreateLockSa.c)
 *     IPSecCreateSaV6 @ 0x14026D548 (IPSecCreateSaV6.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPSecCreateSa(_QWORD *a1, int a2, const GUID *a3)
{
  __int64 FastRWLock; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-38h] BYREF
  GUID v18; // [rsp+48h] [rbp-30h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  if ( a2 == 4 )
  {
    FastRWLock = IPSecCreateSaV4(&v17);
    if ( !FastRWLock )
    {
      v6 = v17;
      *(_DWORD *)(v17 + 120) = 4;
      goto LABEL_4;
    }
LABEL_9:
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateSa", 3415LL);
    return FastRWLock;
  }
  FastRWLock = IPSecCreateSaV6(&v17);
  if ( FastRWLock )
    goto LABEL_9;
  v6 = v17;
  *(_DWORD *)(v17 + 120) = 6;
LABEL_4:
  WfpTraceActivityIdStart(v6);
  *(_QWORD *)v18.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
  *(_QWORD *)&v18.Data1 = v6;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    LODWORD(v16) = 0;
    EtwEx_tidActivityInfoTransfer(v8, v7, &v18, a3, v14, v15, v16);
  }
  v9 = v17;
  IPSecCreateLockSa(v17);
  IPSecInitRefSa(v9);
  IPSecRefOffloadParams(v10, v9);
  *(_DWORD *)(v9 + 116) = 0;
  *(_QWORD *)(v9 + 912) = v9 + 904;
  *(_QWORD *)(v9 + 904) = v9 + 904;
  *(_QWORD *)(v9 + 488) = v9 + 480;
  *(_QWORD *)(v9 + 480) = v9 + 480;
  v11 = v17;
  v12 = v17 + 984;
  *(_QWORD *)(v17 + 944) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  *(_OWORD *)v12 = 0LL;
  *(_QWORD *)(v12 + 16) = 0LL;
  FastRWLock = WfpCreateFastRWLock();
  if ( FastRWLock )
    goto LABEL_9;
  *(_OWORD *)(v11 + 376) = 0LL;
  *(_OWORD *)(v11 + 392) = 0LL;
  *(_OWORD *)(v11 + 1016) = 0LL;
  *(_OWORD *)(v11 + 1032) = 0LL;
  *(_DWORD *)(v11 + 1024) = -1;
  *(_DWORD *)(v11 + 1028) = -1;
  *(_DWORD *)(v11 + 1032) = -1;
  *(_BYTE *)(v11 + 1044) = 1;
  *a1 = v11;
  return FastRWLock;
}
