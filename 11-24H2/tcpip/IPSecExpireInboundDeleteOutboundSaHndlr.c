/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E9A4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecExpireInboundSa @ 0x140264B68 (IPSecExpireInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireWriteLockHashTable @ 0x14027EFD8 (IPSecAcquireWriteLockHashTable.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v6 = 0;
  v7 = 0;
  WfpTraceEnterFunction((__int64)"IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( !v4 )
  {
    IPSecAcquireWriteLockHashTable(&v6);
    v4 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v8);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
      }
    }
    else
    {
      v4 = IPSecExpireInboundSa(v8);
    }
    IPSecReleaseWriteLockHashTable(&v6);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr", 368LL);
  return v4;
}
