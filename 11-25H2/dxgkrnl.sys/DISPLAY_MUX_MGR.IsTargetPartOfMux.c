/*
 * XREFs of ?IsTargetPartOfMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@IPEAE1@Z
 * Callers:
 *     ?ReportMdmConnectionChange@DISPLAY_MUX_MGR@@QEAAXU_LUID@@IPEBU_DXGKARG_QUERYCONNECTIONCHANGE@@@Z
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoSetAdapterPowerState
 *     DpiMdmProcessAdapterBrightness
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     ?IsTargetPartOfMux@DISPLAY_MUX_PAIRING@@QEBAJU_LUID@@IPEAE1@Z
 */

__int64 __fastcall DISPLAY_MUX_MGR::IsTargetPartOfMux(
        DISPLAY_MUX_MGR *this,
        struct _LUID a2,
        __int64 a3,
        bool *a4,
        bool *a5)
{
  DISPLAY_MUX_PAIRING *v5; // rcx
  __int64 result; // rax

  v5 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    return DISPLAY_MUX_PAIRING::IsTargetPartOfMux(v5, a2, a3, a4, a5);
  }
  WdLogSingleEntry0(2LL, a2, a3, a4);
  result = 3221225473LL;
  WdLogGlobalForLineNumber = 2982;
  return result;
}
