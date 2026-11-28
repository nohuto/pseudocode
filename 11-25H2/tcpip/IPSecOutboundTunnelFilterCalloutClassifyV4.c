/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x140271CE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpTlShimMarshalOutTransportFields @ 0x1401109E0 (WfpTlShimMarshalOutTransportFields.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

__int64 __fastcall IPSecOutboundTunnelFilterCalloutClassifyV4(__int64 *a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp-138h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp-130h]
  _BYTE v10[256]; // [rsp+60h] [rbp-128h] BYREF

  v8 = 0LL;
  v6 = a2;
  LODWORD(v9) = 0;
  WORD2(v9) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v10);
    a1 = &v8;
    LOWORD(v8) = 16;
    HIDWORD(v8) = 16;
    v9 = v10;
  }
  return IPSecOutboundTunnelFilterCalloutClassifyCommon((_DWORD)a1, v6, a3, a5);
}
