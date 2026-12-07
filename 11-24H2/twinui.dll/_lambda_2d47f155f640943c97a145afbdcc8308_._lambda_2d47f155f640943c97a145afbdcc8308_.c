/*
 * XREFs of _lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_2d47f155f640943c97a145afbdcc8308_::_lambda_2d47f155f640943c97a145afbdcc8308_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
