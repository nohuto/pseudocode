/*
 * XREFs of _lambda_64cf3db9c0bd50feed5ff0ec668e8436_::_lambda_64cf3db9c0bd50feed5ff0ec668e8436_
 * Callers:
 *     ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_64cf3db9c0bd50feed5ff0ec668e8436_::_lambda_64cf3db9c0bd50feed5ff0ec668e8436_(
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
