/*
 * XREFs of IPSecQuerySaPropertiesHndlr @ 0x14026F684
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 *     WfpTraceEnterFunction @ 0x140108CC0 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1402662D4 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x140276C6C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x14027E5F0 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 AssociatedOutboundSa; // rax
  struct _LOCK_STATE_EX v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( !v9 )
  {
    v9 = IPSecCheckMethodBufferedOutputParam(a2, 32LL);
    if ( !v9 )
    {
      WfpAcquireFastReadLock(&gIPsecHashtableLock, &v13);
      v9 = IPSecLookupInboundSaBySPI(*a3, &v14);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
      }
      else
      {
        v10 = v14;
        *(_OWORD *)a4 = 0LL;
        *(_OWORD *)(a4 + 16) = 0LL;
        *(_QWORD *)a4 = *(_QWORD *)(v10 + 416);
        *(_DWORD *)(a4 + 8) = *(_DWORD *)(v10 + 424);
        *(_BYTE *)(a4 + 12) = *(_DWORD *)(v10 + 868) == 2;
        AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(v10);
        if ( AssociatedOutboundSa )
        {
          *(_QWORD *)(a4 + 16) = *(_QWORD *)(AssociatedOutboundSa + 416);
          *(_DWORD *)(a4 + 24) = *(_DWORD *)(AssociatedOutboundSa + 424);
          *(_BYTE *)(a4 + 28) = *(_DWORD *)(AssociatedOutboundSa + 868) == 2;
        }
        *a5 = 32;
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
    }
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecQuerySaPropertiesHndlr", 563LL);
  return v9;
}
