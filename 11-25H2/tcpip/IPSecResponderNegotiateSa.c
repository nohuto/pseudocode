/*
 * XREFs of IPSecResponderNegotiateSa @ 0x14018D67C
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140276F44 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x140278E5C (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecResponderNegotiateSa(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids, *a2);
  }
  v8 = *a2;
  v13[1] = 0LL;
  v13[0] = v8;
  v9 = IPSecNegotiateSa(a1, a3, a4, (unsigned int)v13, (__int64)&v12);
  v10 = v9;
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecResponderNegotiateSa", 175LL);
  else
    *(_QWORD *)(v12 + 288) = *a2;
  return v10;
}
