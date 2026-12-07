/*
 * XREFs of _lambda_c3ca0f1b20cb60bd090746c889f5de55_::_lambda_c3ca0f1b20cb60bd090746c889f5de55_
 * Callers:
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?SetupPowerConnectionWithUsb4Stack@MonitorUsb4State@DxgMonitor@@AEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_c3ca0f1b20cb60bd090746c889f5de55_::_lambda_c3ca0f1b20cb60bd090746c889f5de55_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
