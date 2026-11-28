/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstSATS @ 0x140187F20
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187DB0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     IPSecFwParseTunneledInnerPkt5Tulple @ 0x1401875E8 (IPSecFwParseTunneledInnerPkt5Tulple.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x14026A784 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstSATS(NET_BUFFER_LIST *a1, _OWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  PDEVICE_OBJECT v7; // rcx
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = IPSecFwParseTunneledInnerPkt5Tulple(a1, a2, v9);
  if ( !v6 )
  {
    if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(v9, 1LL, a3 + 376, *(_DWORD *)(a3 + 508) & 0x200) )
      return v6;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
        *(_DWORD *)(a3 + 216));
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPsecFwInboundVerifyPacketAgainstSATS", -1070202877);
  }
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecFwInboundVerifyPacketAgainstSATS", 2245LL);
  return v6;
}
