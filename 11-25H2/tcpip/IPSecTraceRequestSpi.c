/*
 * XREFs of IPSecTraceRequestSpi @ 0x14026FB68
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     IPSecTraceFilter @ 0x140277D84 (IPSecTraceFilter.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceRequestSpi(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  IPSecTraceFilter(a1 + 16, 2LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_q(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x19u,
                               (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
                               *(_QWORD *)(a1 + 8));
  }
  return result;
}
