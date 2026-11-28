/*
 * XREFs of WfpTraceFilterEngineEnabled @ 0x1400E2190
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400E0F60 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpTraceFilterEngineEnabled(unsigned int a1)
{
  return *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= a1 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) != 0;
}
