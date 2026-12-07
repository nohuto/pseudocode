/*
 * XREFs of IPSecQuerySaPropertiesHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecCheckMethodBufferedOutputParam
 *     IPSecGetAssociatedOutboundSa
 *     IPSecLookupInboundSaBySPI
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(unsigned int a1, unsigned int a2, int *a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 AssociatedOutboundSa; // rax
  _LOCK_STATE_EX v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0LL;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpTraceEnterFunction("IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4u);
  if ( !v9 )
  {
    v9 = IPSecCheckMethodBufferedOutputParam(a2, 0x20u);
    if ( !v9 )
    {
      WfpAcquireFastReadLock(&gIPsecHashtableLock, &v13);
      v9 = IPSecLookupInboundSaBySPI(*a3, &v14);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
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
  {
    WfpReportErrorIPSec(v9, "IPSecQuerySaPropertiesHndlr", 563LL);
  }
  return v9;
}
