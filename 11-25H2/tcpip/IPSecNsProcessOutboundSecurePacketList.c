/*
 * XREFs of IPSecNsProcessOutboundSecurePacketList @ 0x14027D1E0
 * Callers:
 *     IPSecTranslateOutboundSecurePacketList @ 0x14027FD50 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1401133BC (IPSecGetHeaderFromNetBuffer.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x14027D35C (IPSecNsProcessOutboundSecurePacketCommon.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x14027D4F0 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketList(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  _QWORD *v11; // r14
  int v12; // eax
  __int64 v13; // rcx
  _WORD *SecurityContext; // rax
  __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h]
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  int v19; // [rsp+60h] [rbp-48h]

  v7 = 0LL;
  v17 = a4;
  v11 = *(_QWORD **)(a6 + 8);
  if ( a1 <= 0x11 )
  {
    v12 = 131138;
    if ( _bittest(&v12, a1) )
    {
      while ( v11 )
      {
        v16 = 0LL;
        v19 = 0;
        v18 = 0LL;
        IPSecGetHeaderFromNetBuffer(a1, (__int64)v11, (__int64)&v18, &v16);
        if ( !v16 )
        {
          v7 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
          goto LABEL_11;
        }
        if ( a1 == 1 )
        {
          v7 = IPSecNsProcessOutboundSecureIcmpPacket(a2, a3, v17, (_DWORD)v11, v16, (__int64)a5, a7);
          if ( v7 )
            goto LABEL_14;
        }
        else
        {
          IPSecNsProcessOutboundSecurePacketCommon(a1, (_DWORD)v11, v16, (_DWORD)a5, a7);
        }
        v11 = (_QWORD *)*v11;
      }
      if ( a5 )
      {
        SecurityContext = (_WORD *)IpSecGetSecurityContext(a6);
        SecurityContext[10] = a5[7];
        SecurityContext[11] = a5[6];
        if ( a1 == 17 || a1 == 6 )
          SecurityContext[31] = a5[33];
      }
LABEL_11:
      if ( !v7 )
        return v7;
LABEL_14:
      WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecurePacketList", 686LL);
    }
  }
  return v7;
}
