/*
 * XREFs of IPSecNsProcessInboundSecurePacket @ 0x140275474
 * Callers:
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x14011311C (IPSecGetHeaderFromNetBuffer.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecIsSaUDPESP @ 0x1402755AC (IPSecIsSaUDPESP.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x14027FB34 (IPSecNsProcessInboundSecureIcmpPacket.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacket(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 SecurityContext; // rax
  __int64 v6; // rsi
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  int v14; // [rsp+50h] [rbp-28h]

  v12 = 0LL;
  v11 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v4 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  v6 = SecurityContext;
  if ( SecurityContext )
  {
    v7 = *(_QWORD *)(SecurityContext + 8);
    if ( (unsigned int)IPSecIsSaUDPESP(v7) )
    {
      if ( a1 <= 0x11 )
      {
        v8 = 131138;
        if ( _bittest(&v8, a1) )
        {
          IPSecGetHeaderFromNetBuffer(a1, *(_QWORD *)(a2 + 8), (__int64)&v13, &v12);
          if ( v12 )
          {
            if ( a1 == 1 )
              v9 = IPSecNsProcessInboundSecureIcmpPacket(v7, *(_QWORD *)(a2 + 8), v12, &v11);
            else
              v9 = IPSecNsProcessInboundSecurePacketCommon(v7, a1, *(_QWORD *)(a2 + 8), v12, (__int64)&v11);
            v4 = v9;
            if ( !v9 )
            {
              *(_QWORD *)(v6 + 16) = v11;
              return v4;
            }
          }
          else
          {
            v4 = WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
          }
          if ( v4 )
            WfpReportErrorIPSec(v4, "IPSecNsProcessInboundSecurePacket", 580LL);
        }
      }
    }
  }
  return v4;
}
