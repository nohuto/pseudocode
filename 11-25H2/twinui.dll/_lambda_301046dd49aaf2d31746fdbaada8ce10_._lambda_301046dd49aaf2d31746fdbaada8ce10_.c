/*
 * XREFs of _lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_301046dd49aaf2d31746fdbaada8ce10_::_lambda_301046dd49aaf2d31746fdbaada8ce10_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
