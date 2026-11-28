/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x140279A30
 * Callers:
 *     <none>
 * Callees:
 *     WfpTlShimMarshalInTransportFields @ 0x140117998 (WfpTlShimMarshalInTransportFields.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

__int64 __fastcall IPSecInboundTunnelFilterCalloutClassifyV4(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  int v8; // ebx
  __int64 v10; // [rsp+50h] [rbp-128h] BYREF
  _BYTE *v11; // [rsp+58h] [rbp-120h]
  _BYTE v12[240]; // [rsp+60h] [rbp-118h] BYREF

  v10 = 0LL;
  v8 = a2;
  LODWORD(v11) = 0;
  WORD2(v11) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v12);
    HIDWORD(v10) = 15;
    LOWORD(v10) = 12;
    a1 = &v10;
    v11 = v12;
  }
  return IPSecInboundTunnelFilterCalloutClassifyCommon(
           4,
           (_DWORD)a1,
           v8,
           (unsigned int)&off_1401DD1D0,
           a3,
           a5,
           0LL,
           0LL,
           a7);
}
