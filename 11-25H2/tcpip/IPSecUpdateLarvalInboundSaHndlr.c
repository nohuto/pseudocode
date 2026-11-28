/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x140108000 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPSecUpdateLarvalInboundSa @ 0x140189D1C (IPSecUpdateLarvalInboundSa.c)
 *     IPsecInitializeBatchingIfNeeded @ 0x14018A16C (IPsecInitializeBatchingIfNeeded.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x14026A660 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceIPSecSa @ 0x14026FAFC (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x14027044C (IPSecUnmarshallIPSEC_SA.c)
 *     IPsecFreePickledMemory @ 0x140270494 (IPsecFreePickledMemory.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 updated; // rdi
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+68h] [rbp+20h] BYREF

  v9[0] = 0LL;
  v3 = 0LL;
  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  v11 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( !updated )
  {
    updated = IPSecUnmarshallIPSEC_SA(a2, a1, &v11);
    if ( updated )
    {
      v3 = v11;
    }
    else
    {
      v3 = v11;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
          v11[13]);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v10);
      v6 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)v9);
      v7 = v9[0];
      updated = v6;
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceSa(v7);
        updated = IPSecUpdateLarvalInboundSa((__int64)v3, v7);
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v10);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceIPSecSa((__int64)v3);
      }
      else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v7) )
      {
        IPsecInitializeBatchingIfNeeded();
      }
    }
  }
  if ( v3 )
  {
    IPsecFreePickledMemory(v3[4]);
    IPsecFreePickledMemory(v3[8]);
    IPsecFreePickledMemory(v3[24]);
    IPsecFreePickledMemory(v3[26]);
  }
  IPsecFreePickledMemory(v3);
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr", 158LL);
  return updated;
}
