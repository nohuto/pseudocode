/*
 * XREFs of IpSecEspAuthInbound @ 0x14027A824
 * Callers:
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1401057F0 (IPSecGetCurrentSecurityInfo.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecEspSignalPacketDropInbound @ 0x140121654 (IPSecEspSignalPacketDropInbound.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140D70 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, UCHAR *a2, ULONG a3)
{
  __int64 SecurityContext; // rax
  __int64 v7; // rdi
  void *v8; // rcx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 CurrentSecurityInfo; // rsi
  unsigned int *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // ebx
  __int128 v18; // [rsp+60h] [rbp-68h] BYREF
  int v19; // [rsp+70h] [rbp-58h]
  __int128 v20; // [rsp+78h] [rbp-50h] BYREF
  int v21; // [rsp+88h] [rbp-40h]

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = SecurityContext;
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 || *(_DWORD *)(SecurityContext + 256) )
    goto LABEL_7;
  v8 = *(void **)(SecurityContext + 264);
  if ( v8 )
  {
    v9 = BCryptHashData(v8, a2, a3, 0);
    if ( v9 )
    {
      v11 = WfpReportSysErrorAsNtStatus(v10, (int)"BCryptHashData", v9);
      goto LABEL_6;
    }
LABEL_7:
    if ( !*(_DWORD *)(v7 + 292) )
      *(_DWORD *)(v7 + 296) += a3;
    return 0LL;
  }
  v11 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecProcessAuth", -1073741816);
LABEL_6:
  v12 = v11;
  if ( !v11 )
    goto LABEL_7;
  WfpReportErrorIPSec(v11, "IPSecProcessAuth", 586LL);
  IPSecEspSignalPacketDropInbound();
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(*(_QWORD *)(v7 + 8), *(_DWORD *)(v7 + 24));
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v21 = 0;
    v19 = 0;
    v20 = 0LL;
    v18 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v7 + 336), &v20);
    IPSecGetDstIPsecIPAddrFromFilter(v15, &v18);
    v16 = WfpErrorToNtStatus(v12);
    IpsecReportPacketDropToPktMon(a1, v16, 50, 0, 1, (__int64)&v20, (__int64)&v18, 0, 0, 0, -536838142);
  }
  v17 = WfpErrorToNtStatus(v12);
  IPSecFireDiagEvent((int *)(v7 + 336), 0LL, 0LL, 1, *(_DWORD *)(CurrentSecurityInfo + 4), v17, a1);
  return v17;
}
