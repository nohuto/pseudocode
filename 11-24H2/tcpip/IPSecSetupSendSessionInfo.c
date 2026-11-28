/*
 * XREFs of IPSecSetupSendSessionInfo @ 0x14026B240
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x14027D864 (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPSecSetupSendSessionInfo(
        int a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        _QWORD *a7)
{
  _OWORD *v7; // rsi
  _QWORD *v9; // rcx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  _QWORD *v17; // rdi
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rax
  int v22; // [rsp+68h] [rbp+10h] BYREF

  v7 = a6;
  v22 = 0;
  v9 = a6;
  *a6 = 0LL;
  v13 = 0LL;
  *v9 = *a2;
  v14 = (*(__int64 (__fastcall **)(_QWORD *))(a2[1] + 240LL))(v9);
  if ( v14 < 0 )
    goto LABEL_10;
  if ( !*((_QWORD *)v7 + 1) )
  {
    v16 = -1073741823;
    goto LABEL_11;
  }
  v17 = a7;
  memset(a7, 0, 0x98uLL);
  v18 = 1;
  v17[6] = *((_QWORD *)v7 + 1);
  *((_DWORD *)v17 + 14) = a1;
  *v17 = *a2;
  *((_DWORD *)v17 + 6) = 1;
  if ( a1 && (unsigned int)IPSecGetMaxPacketLengthFromNBL(a5) <= 0x500 || !a3 || (*(_DWORD *)(a4 + 504) & 0x200) != 0 )
    v18 = 0;
  *((_DWORD *)v17 + 15) = 14;
  v17[8] = &v22;
  *((_DWORD *)v17 + 18) = 4;
  v19 = a2[1];
  v22 = v18;
  v14 = (*(__int64 (__fastcall **)(_QWORD *))(v19 + 256))(v17);
  if ( v14 < 0 )
  {
LABEL_10:
    v16 = v14;
LABEL_11:
    v20 = WfpReportSysErrorAsNtStatus(v15, (int)"IPSecSetupSendSessionInfo", v16);
    v13 = v20;
    if ( v20 )
      WfpReportErrorIPSec(v20, "IPSecSetupSendSessionInfo", 1022LL);
  }
  return v13;
}
