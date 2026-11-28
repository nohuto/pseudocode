/*
 * XREFs of IPSecDeleteSaPair @ 0x140265E0C
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140265ED8 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecUpdateSaPair @ 0x140266E58 (IPSecUpdateSaPair.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x14026F598 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecDeleteOutboundSa @ 0x140265D3C (IPSecDeleteOutboundSa.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1402662D4 (IPSecGetAssociatedOutboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x140277A00 (IPSecGetAssociatedInboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 AssociatedOutboundSa; // rax
  __int64 v6; // rdx
  bool v7; // zf
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 AssociatedInboundSa; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
    }
    IPSecTraceSa(a1);
    v4 = WfpReportSysErrorAsNtStatus(v3, (int)"IPSecDeleteSaPair", -1073741823);
    v1 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecDeleteSaPair", 2593LL);
  }
  else
  {
    AssociatedInboundSa = IPSecGetAssociatedInboundSa();
    AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a1, AssociatedInboundSa);
    v7 = *(_DWORD *)(v6 + 116) == 3;
    v9 = AssociatedOutboundSa;
    if ( v7 )
      IPSecDeleteOutboundSa(&v9);
    IPSecDeleteInboundSa(&AssociatedInboundSa);
  }
  return v1;
}
