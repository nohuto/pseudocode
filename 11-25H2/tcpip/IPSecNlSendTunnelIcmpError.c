/*
 * XREFs of IPSecNlSendTunnelIcmpError @ 0x14027F95C
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x140108000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x140128D20 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x140141940 (IPSecGetReferenceObjectFromClientInfo.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPSecNlSendTunnelIcmpError(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v9; // rbx
  volatile signed __int32 *ReferenceObjectFromClientInfo; // r12
  __int64 v11; // rcx
  __int64 ProviderContextFromClientInfo; // rax
  __int64 v13; // rsi
  int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  _QWORD v18[28]; // [rsp+38h] [rbp-D0h] BYREF

  v9 = 0LL;
  memset(v18, 0, 0xD8uLL);
  ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(
                                                               (__int64)&gIPSecNPIClientInfo,
                                                               a4);
  if ( RoReferenceEx(ReferenceObjectFromClientInfo) )
  {
    ProviderContextFromClientInfo = IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNPIClientInfo, a4);
    v18[0] = a1;
    v13 = ProviderContextFromClientInfo;
    if ( a4 )
    {
      LOWORD(v18[7]) = 58;
      v18[18] = a3 + 8;
    }
    else
    {
      LOWORD(v18[7]) = 1;
      v18[18] = a3 + 12;
    }
    LODWORD(v18[17]) = scopeid_unspecified;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a2) )
      LODWORD(v18[20]) = *(_DWORD *)(a2 + 368);
    else
      LODWORD(v18[20]) = v14;
    LOWORD(v18[26]) = 1027;
    LOWORD(v18[6]) = -1;
    if ( a4 )
      LOWORD(v18[26]) = 2;
    HIDWORD(v18[26]) = _byteswap_ulong(a5);
    NetioReferenceNetBufferList(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v13 + 8) + 32LL))(*(_QWORD *)v13, v18);
    if ( v15 )
      v9 = WfpReportSysErrorAsNtStatus(v16, (int)"GenerateControlMessage", v15);
    if ( _InterlockedExchangeAdd(ReferenceObjectFromClientInfo, 0xFFFFFFFE) == 3 )
      NmrClientDetachProviderComplete(*(HANDLE *)(v13 + 16));
  }
  else
  {
    v9 = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecNlSendTunnelIcmpError", -1073741823);
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecNlSendTunnelIcmpError", 708LL);
  return v9;
}
